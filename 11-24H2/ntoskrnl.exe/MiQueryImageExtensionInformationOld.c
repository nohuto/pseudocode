/*
 * XREFs of MiQueryImageExtensionInformationOld
 * Callers:
 *     MmQueryVirtualMemory
 * Callees:
 *     MiGetImageExtensionBaseAddress
 *     MiLockWorkingSetShared
 *     MiMakeSystemAddressValid
 *     MiObtainReferencedVadEx
 *     MiUnlockAndDereferenceVadShared
 *     MiUnlockPageTable
 *     MiUnlockWorkingSetShared
 */

__int64 __fastcall MiQueryImageExtensionInformationOld(__int128 *a1, __int64 a2, unsigned __int64 a3, _QWORD *a4)
{
  ULONG_PTR v6; // rdi
  int v7; // ebx
  struct _LIST_ENTRY *v8; // rax
  int v9; // ecx
  unsigned __int64 ImageExtensionBaseAddress; // rax
  __int64 v11; // r8
  unsigned __int64 v12; // r15
  ULONG_PTR v13; // rbx
  struct _LIST_ENTRY **p_Blink; // r12
  unsigned __int8 v15; // r13
  __int128 v17; // [rsp+28h] [rbp-50h]
  __int64 v18; // [rsp+38h] [rbp-40h]
  int v19; // [rsp+88h] [rbp+10h] BYREF
  int v20; // [rsp+8Ch] [rbp+14h]
  _QWORD *v21; // [rsp+98h] [rbp+20h]

  v21 = a4;
  v20 = HIDWORD(a2);
  v19 = 0;
  v6 = 0LL;
  v17 = *a1;
  v18 = *((_QWORD *)a1 + 2);
  if ( HIDWORD(*(_QWORD *)a1) )
  {
    goto LABEL_2;
  }
  v8 = MiObtainReferencedVadEx(a3, 2, &v19);
  v6 = (ULONG_PTR)v8;
  if ( v8 )
  {
    if ( ((__int64)v8[3].Flink & 0x70) != 0x20 )
    {
      v7 = -1073741503;
      goto LABEL_17;
    }
    v9 = 3;
    if ( (_DWORD)v17 )
    {
      if ( (_DWORD)v17 == 1 )
      {
        v7 = -1073741637;
        goto LABEL_17;
      }
    }
    else
    {
      v9 = 0;
    }
    if ( v9 == 3 )
    {
LABEL_2:
      v7 = -1073741811;
      goto LABEL_17;
    }
    *((_QWORD *)&v17 + 1) = 0LL;
    v18 = 0LL;
    if ( ((__int64)v8[4].Flink & 0x20) != 0 )
    {
      ImageExtensionBaseAddress = MiGetImageExtensionBaseAddress((__int64)v8);
      v12 = (unsigned int)dword_140E2D920[v11] + ImageExtensionBaseAddress;
      v13 = ((v12 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
      p_Blink = &KeGetCurrentThread()->ApcState.Process[2].ReadyListHead.Blink;
      v15 = MiLockWorkingSetShared((__int64)p_Blink);
      MiMakeSystemAddressValid(v13, (*(_DWORD *)(v6 + 48) >> 12) & 0x7F, v15, 0);
      if ( *(_QWORD *)v13 )
      {
        *((_QWORD *)&v17 + 1) = v12
                              - ((*(unsigned int *)(v6 + 24) | ((unsigned __int64)*(unsigned __int8 *)(v6 + 32) << 32)) << 12);
        v18 = 4096LL;
      }
      MiUnlockPageTable((__int64)p_Blink, ((v13 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL);
      MiUnlockWorkingSetShared((__int64)p_Blink, v15);
    }
    v7 = 0;
  }
  else
  {
    v7 = v19;
  }
LABEL_17:
  if ( v6 )
  {
    MiUnlockAndDereferenceVadShared(v6);
  }
  if ( v7 >= 0 )
  {
    *a1 = v17;
    *((_QWORD *)a1 + 2) = v18;
    if ( a4 )
    {
      *a4 = 24LL;
    }
  }
  return (unsigned int)v7;
}
