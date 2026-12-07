/*
 * XREFs of MiQueryImageExtensionInformation
 * Callers:
 *     MmQueryVirtualMemory
 * Callees:
 *     __security_check_cookie
 *     KiStackAttachProcess
 *     KiUnstackDetachProcess
 *     MiGetImageExtensionBaseAddress
 *     MiLockWorkingSetShared
 *     MiMakeSystemAddressValid
 *     MiObtainReferencedVadEx
 *     MiUnlockAndDereferenceVadShared
 *     MiUnlockPageTable
 *     MiUnlockWorkingSetShared
 */

__int64 __fastcall MiQueryImageExtensionInformation(
        _KPROCESS *a1,
        __int128 *a2,
        __int64 a3,
        unsigned __int64 a4,
        _QWORD *a5)
{
  ULONG_PTR v8; // rdi
  int v9; // r15d
  int v10; // ebx
  struct _LIST_ENTRY *v11; // rax
  int v12; // ecx
  unsigned __int64 ImageExtensionBaseAddress; // rax
  __int64 v14; // r8
  unsigned __int64 v15; // r12
  ULONG_PTR v16; // rbx
  __int64 p_Blink; // r13
  unsigned __int8 v19; // [rsp+20h] [rbp-B8h]
  int v20[3]; // [rsp+24h] [rbp-B4h] BYREF
  __int128 v21; // [rsp+30h] [rbp-A8h]
  __int64 v22; // [rsp+40h] [rbp-98h]
  __int64 v23; // [rsp+48h] [rbp-90h]
  __int128 *v24; // [rsp+50h] [rbp-88h]
  _QWORD *v25; // [rsp+58h] [rbp-80h]
  _OWORD v26[3]; // [rsp+60h] [rbp-78h] BYREF

  v24 = a2;
  v25 = a5;
  v20[0] = 0;
  v21 = 0LL;
  v22 = 0LL;
  memset(v26, 0, sizeof(v26));
  v8 = 0LL;
  v23 = 0LL;
  v9 = 0;
  v21 = *a2;
  v22 = *((_QWORD *)a2 + 2);
  if ( DWORD1(v21) )
  {
    goto LABEL_2;
  }
  if ( a1 != KeGetCurrentThread()->ApcState.Process )
  {
    KiStackAttachProcess(a1, 0, (__int64)v26);
    v9 = 1;
  }
  v11 = MiObtainReferencedVadEx(a4, 2, v20);
  v8 = (ULONG_PTR)v11;
  if ( v11 )
  {
    if ( ((__int64)v11[3].Flink & 0x70) != 0x20 )
    {
      v10 = -1073741503;
      goto LABEL_19;
    }
    v12 = 3;
    if ( (_DWORD)v21 )
    {
      if ( (_DWORD)v21 == 1 )
      {
        v10 = -1073741637;
        goto LABEL_19;
      }
    }
    else
    {
      v12 = 0;
    }
    if ( v12 == 3 )
    {
LABEL_2:
      v10 = -1073741811;
      goto LABEL_19;
    }
    *((_QWORD *)&v21 + 1) = 0LL;
    v22 = 0LL;
    if ( ((__int64)v11[4].Flink & 0x20) != 0 )
    {
      ImageExtensionBaseAddress = MiGetImageExtensionBaseAddress((__int64)v11);
      v15 = (unsigned int)dword_140E2D920[v14] + ImageExtensionBaseAddress;
      v16 = ((v15 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
      p_Blink = (__int64)&a1[2].ReadyListHead.Blink;
      v19 = MiLockWorkingSetShared(p_Blink);
      MiMakeSystemAddressValid(v16, (*(_DWORD *)(v8 + 48) >> 12) & 0x7F, v19, 0);
      if ( *(_QWORD *)v16 )
      {
        *((_QWORD *)&v21 + 1) = v15
                              - ((*(unsigned int *)(v8 + 24) | ((unsigned __int64)*(unsigned __int8 *)(v8 + 32) << 32)) << 12);
        v22 = 4096LL;
      }
      MiUnlockPageTable(p_Blink, ((v16 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL);
      MiUnlockWorkingSetShared(p_Blink, v19);
    }
    v10 = 0;
  }
  else
  {
    v10 = v20[0];
  }
LABEL_19:
  if ( v8 )
  {
    MiUnlockAndDereferenceVadShared(v8);
  }
  if ( v9 )
  {
    KiUnstackDetachProcess((__int64)v26, 0);
  }
  if ( v10 >= 0 )
  {
    *a2 = v21;
    *((_QWORD *)a2 + 2) = v22;
    if ( a5 )
    {
      *a5 = 24LL;
    }
  }
  return (unsigned int)v10;
}
