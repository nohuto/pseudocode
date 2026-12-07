/*
 * XREFs of NtDCompositionSendDwmLpcMessage
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     CheckOrAcquireDwmStateLock
 *     Feature_Capture_BorderRaceBackport__private_IsEnabledDeviceUsageNoInline
 *     GreUnlockDwmState
 *     memset
 *     ReferenceDwmProcess
 *     RtlCopyFromUser
 *     RtlCopyToUser
 *     UserDereferenceDwmProcess
 *     UserReferenceDwmApiPort
 */

__int64 __fastcall NtDCompositionSendDwmLpcMessage(volatile void *a1, size_t a2)
{
  int v3; // edi
  _KPROCESS *v4; // r13
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9
  signed int v9; // ebx
  bool v10; // zf
  _DWORD *v11; // rax
  __int64 v12; // r15
  __int64 i; // rdi
  __int64 *v14; // r13
  __int64 v15; // r12
  char v16; // bl
  __int64 CurrentProcess; // rax
  __int64 v18; // r9
  PVOID v19; // rdi
  signed int v20; // eax
  __int64 v21; // rdx
  __int64 v23; // [rsp+20h] [rbp-128h]
  __int64 v24; // [rsp+28h] [rbp-120h]
  __int64 v25; // [rsp+30h] [rbp-118h]
  __int64 v26; // [rsp+38h] [rbp-110h]
  char v27; // [rsp+40h] [rbp-108h]
  _WORD v28[2]; // [rsp+44h] [rbp-104h]
  __int128 v29; // [rsp+48h] [rbp-100h]
  PRKPROCESS PROCESS; // [rsp+58h] [rbp-F0h]
  PVOID Object; // [rsp+60h] [rbp-E8h]
  int v32; // [rsp+68h] [rbp-E0h]
  volatile void *Source; // [rsp+70h] [rbp-D8h]
  _QWORD v34[3]; // [rsp+78h] [rbp-D0h] BYREF
  _DWORD v35[20]; // [rsp+90h] [rbp-B8h] BYREF
  _KAPC_STATE ApcState; // [rsp+E0h] [rbp-68h] BYREF

  Source = a1;
  v34[2] = a1;
  v34[0] = a2;
  v29 = 0LL;
  v28[0] = 0;
  v3 = 0;
  v32 = 0;
  Object = 0LL;
  v4 = 0LL;
  PROCESS = 0LL;
  v27 = 0;
  memset(v35, 0, 0x48uLL);
  v9 = a2 > 0x20 ? 0xC000000D : 0;
  if ( a2 <= 0x20 )
  {
    RtlCopyFromUser(&v35[10], Source, a2);
    if ( v35[10] > 1073741961 )
    {
      v6 = (unsigned int)(v35[10] - 1073741967);
      if ( v35[10] == 1073741967 )
      {
        if ( a2 == 28 )
        {
          *(_QWORD *)&v29 = &v35[13];
          v3 = 1;
          goto LABEL_33;
        }
        goto LABEL_16;
      }
      v6 = (unsigned int)(v35[10] - 1073741972);
      if ( v35[10] == 1073741972 )
      {
        goto LABEL_10;
      }
      if ( v35[10] == 1073741973 )
      {
        goto LABEL_9;
      }
      v6 = (unsigned int)(v35[10] - 1073741978);
      if ( v35[10] != 1073741978 )
      {
        if ( v35[10] == 1073741979 )
        {
          goto LABEL_10;
        }
        goto LABEL_28;
      }
      if ( a2 != 24 )
      {
LABEL_16:
        v9 = -1073741811;
        goto LABEL_43;
      }
      *(_QWORD *)&v29 = &v35[11];
      v11 = &v35[13];
      HIBYTE(v28[0]) = 1;
    }
    else
    {
      if ( v35[10] == 1073741961 )
      {
        goto LABEL_9;
      }
      v6 = (unsigned int)(v35[10] - 1073741900);
      if ( v35[10] == 1073741900 )
      {
        if ( a2 == 32 )
        {
          *(_QWORD *)&v29 = &v35[11];
        }
        else
        {
          v9 = -1073741811;
        }
        v3 = 0;
        v10 = a2 == 32;
        goto LABEL_14;
      }
      v6 = (unsigned int)(v35[10] - 1073741955);
      if ( v35[10] != 1073741955 )
      {
        v6 = (unsigned int)(v35[10] - 1073741958);
        if ( v35[10] == 1073741958 || (v6 = (unsigned int)(v35[10] - 1073741959), v35[10] == 1073741959) )
        {
LABEL_10:
          if ( a2 == 28 )
          {
            *(_QWORD *)&v29 = &v35[13];
          }
          else
          {
            v9 = -1073741811;
          }
          v3 = 0;
          v10 = a2 == 28;
LABEL_14:
          LOBYTE(v3) = v10;
LABEL_33:
          if ( v9 >= 0 )
          {
            Object = (PVOID)UserReferenceDwmApiPort(v6, v5, v7, v8);
            if ( !Object )
            {
              v9 = -1073741823;
            }
          }
          goto LABEL_36;
        }
        if ( v35[10] != 1073741960 )
        {
LABEL_28:
          v9 = -1073741811;
          goto LABEL_33;
        }
LABEL_9:
        if ( (unsigned int)Feature_Capture_BorderRaceBackport__private_IsEnabledDeviceUsageNoInline() )
        {
          goto LABEL_10;
        }
        goto LABEL_28;
      }
      if ( a2 != 28 )
      {
        goto LABEL_16;
      }
      *(_QWORD *)&v29 = &v35[13];
      v11 = &v35[15];
    }
    *((_QWORD *)&v29 + 1) = v11;
    v3 = 2;
    goto LABEL_33;
  }
LABEL_36:
  if ( v9 >= 0 )
  {
    if ( CheckOrAcquireDwmStateLock() )
    {
      v27 = 1;
    }
    else
    {
      v27 = 0;
      v9 = -1073741823;
    }
    if ( v9 >= 0 )
    {
      v4 = (_KPROCESS *)ReferenceDwmProcess(v6, v5);
      PROCESS = v4;
      if ( !v4 )
      {
        v9 = -1073741823;
      }
    }
  }
LABEL_43:
  v12 = v3;
  if ( v9 >= 0 && v3 )
  {
    for ( i = 0LL; i < v12; ++i )
    {
      v14 = (__int64 *)*((_QWORD *)&v29 + i);
      v15 = *v14;
      if ( *v14 )
      {
        v16 = *((_BYTE *)v28 + i);
        CurrentProcess = PsGetCurrentProcess(v6, v5, v7, v8);
        LOBYTE(v26) = 1;
        LODWORD(v25) = v16 != 0 ? 4 : 6;
        LODWORD(v24) = 0;
        LODWORD(v23) = v16 != 0 ? 0x80000000 : 0;
        v18 = (__int64)v14;
        v4 = PROCESS;
        v9 = ObDuplicateObject(CurrentProcess, v15, (__int64)PROCESS, v18, v23, v24, v25, v26);
        if ( v9 < 0 )
        {
          memset(&ApcState, 0, sizeof(ApcState));
          KeStackAttachProcess(v4, &ApcState);
          while ( i > 0 )
          {
            --i;
            ObCloseHandle(**((HANDLE **)&v29 + i), 1);
          }
          KeUnstackDetachProcess(&ApcState);
          break;
        }
      }
      else
      {
        v4 = PROCESS;
      }
    }
  }
  if ( v4 )
  {
    UserDereferenceDwmProcess(v4);
  }
  if ( v27 )
  {
    GreUnlockDwmState(v6, v5, v7, v8);
  }
  v19 = Object;
  if ( v9 >= 0 )
  {
    v34[0] = a2 + 40;
    LOWORD(v35[0]) = a2;
    HIWORD(v35[0]) = a2 + 40;
    LOWORD(v35[1]) = 0x8000;
    v20 = LpcSendWaitReceivePort((__int64)Object, 0x20000LL, (__int64)v35, (__int64)v35, (__int64)v34, 0LL);
    v9 = v20;
    if ( v20 == 192 || v20 == 258 )
    {
      v9 = -1073741823;
    }
    if ( v9 >= 0 )
    {
      if ( v12 )
      {
        v21 = 0LL;
        do
        {
          **((_QWORD **)&v29 + v21++) = 0LL;
        }
        while ( v21 < v12 );
      }
      RtlCopyToUser(Source, &v35[10], a2);
    }
  }
  if ( v19 )
  {
    ObfDereferenceObject(v19);
  }
  return (unsigned int)v9;
}
