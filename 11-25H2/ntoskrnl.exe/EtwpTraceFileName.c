/*
 * XREFs of EtwpTraceFileName
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     EtwpLogKernelEvent
 *     EtwWriteEx
 *     PsGetCurrentServerSilo
 *     PsGetServerSiloGlobals
 */

void __fastcall EtwpTraceFileName(
        __int64 a1,
        __int64 a2,
        unsigned __int16 *a3,
        __int64 a4,
        unsigned int a5,
        __int16 a6)
{
  _EJOB *CurrentServerSilo; // rdi
  unsigned int v10; // ecx
  unsigned int v11; // ebx
  bool v12; // zf
  __int64 v13; // rcx
  _DWORD *v14; // rax
  const EVENT_DESCRIPTOR *v15; // rdx
  __int64 v16; // rdx
  __int16 v17; // r8
  __int64 v18; // rdi
  unsigned int v19; // ebx
  __int64 v20; // rcx
  _DWORD *v21; // rax
  __int16 v22; // [rsp+40h] [rbp-29h] BYREF
  _QWORD v23[2]; // [rsp+48h] [rbp-21h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+58h] [rbp-11h] BYREF
  __int64 v25; // [rsp+68h] [rbp-1h]
  unsigned int v26; // [rsp+70h] [rbp+7h]
  int v27; // [rsp+74h] [rbp+Bh]
  __int16 *v28; // [rsp+78h] [rbp+Fh]
  __int64 v29; // [rsp+80h] [rbp+17h]

  v23[1] = 0LL;
  v22 = 0;
  if ( a1 )
  {
    CurrentServerSilo = *(_EJOB **)(a1 + 1520);
  }
  else
  {
    CurrentServerSilo = PsGetCurrentServerSilo();
  }
  v10 = *a3;
  v23[0] = a2;
  if ( v10 > 0x2000 )
  {
    v10 = 0x2000;
  }
  *(_QWORD *)&UserData.Size = 8LL;
  v26 = v10;
  UserData.Ptr = (ULONGLONG)v23;
  v25 = *((_QWORD *)a3 + 1);
  v28 = &v22;
  v27 = 0;
  v29 = 2LL;
  if ( EtwpHostSiloState != -4812 && (*(_DWORD *)(EtwpHostSiloState + 4812) & 0x200) != 0 )
  {
    if ( a6 == 1056 )
    {
      v15 = &KFileEvt_NameCreate;
    }
    else
    {
      if ( a6 != 1059 )
      {
        goto LABEL_7;
      }
      v15 = (const EVENT_DESCRIPTOR *)KFileEvt_NameDelete;
    }
    EtwWriteEx(EtwpFileProvRegHandle, v15, 0LL, 0, 0LL, 0LL, 3u, &UserData);
    goto LABEL_8;
  }
LABEL_7:
  if ( a6 != 1060 )
  {
LABEL_8:
    v11 = *(_DWORD *)(EtwpHostSiloState + 4520);
    while ( 1 )
    {
      v12 = !_BitScanForward((unsigned int *)&v13, v11);
      if ( v12 )
      {
        break;
      }
      v11 &= v11 - 1;
      v14 = (_DWORD *)(EtwpHostSiloState + 32LL * (unsigned int)v13 + 4556);
      if ( v14 )
      {
        if ( (*v14 & 0x200) != 0 )
        {
          EtwpLogKernelEvent(
            (char *)&UserData,
            EtwpHostSiloState,
            *(unsigned __int8 *)(EtwpHostSiloState + 2 * v13 + 4504),
            3u,
            a6,
            5249026);
        }
      }
    }
    if ( CurrentServerSilo )
    {
      v18 = *((_QWORD *)PsGetServerSiloGlobals(CurrentServerSilo) + 104);
      if ( v18 )
      {
        v19 = *(_DWORD *)(v18 + 4520);
        while ( 1 )
        {
          v12 = !_BitScanForward((unsigned int *)&v20, v19);
          if ( v12 )
          {
            break;
          }
          v19 &= v19 - 1;
          v21 = (_DWORD *)(v18 + 32LL * (unsigned int)v20 + 4556);
          if ( v21 && (*v21 & 0x200) != 0 )
          {
            EtwpLogKernelEvent((char *)&UserData, v18, *(unsigned __int8 *)(v18 + 2 * v20 + 4504), 3u, a6, 5249026);
          }
        }
      }
    }
    return;
  }
  if ( !a4 || (_EJOB *)a4 == CurrentServerSilo )
  {
    v16 = *((_QWORD *)PsGetServerSiloGlobals((_EJOB *)a4) + 104);
    if ( v16 )
    {
      EtwpLogKernelEvent((char *)&UserData, v16, a5, 3u, v17, 5249026);
    }
  }
}
