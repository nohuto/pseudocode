/*
 * XREFs of ?HampHostReportTerminateHang@@YAJPEAU_RM_HAM_ACTIVITY_HOST@@PEAU_HAM_PROCESS_SNAPSHOT@@@Z
 * Callers:
 *     ?HampHostTerminateWithProcessBoost@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@PEAU_HAM_PROCESS_SNAPSHOT@@@Z
 * Callees:
 *     ?HampSystemWerUploadLiveDump@@YAJPEBG0@Z
 *     ?HampUtilActOnThreads@@YAJPEAXKKP6AJ000@Z0@Z
 *     ?HampUtilCreateTempFile@@YAJPEBGKPEAPEAXPEAG@Z
 *     ?HampUtilDeleteTempFile@@YAJPEBG@Z
 *     __security_check_cookie
 *     memset_0
 */

__int64 __fastcall HampHostReportTerminateHang(struct _RM_HAM_ACTIVITY_HOST *a1, struct _HAM_PROCESS_SNAPSHOT *a2)
{
  __int64 v4; // rdx
  const unsigned __int16 *v5; // rcx
  __int64 v6; // r8
  __int64 i; // rbx
  __int64 v8; // rcx
  __int64 v9; // rcx
  unsigned int v10; // esi
  int v11; // eax
  __int64 v12; // rdx
  const unsigned __int16 *v13; // rcx
  __int64 v14; // rdi
  int v15; // ebx
  unsigned int v17; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int v18; // [rsp+34h] [rbp-CCh] BYREF
  HANDLE Handle; // [rsp+38h] [rbp-C8h] BYREF
  _DWORD InputBuffer[2]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v21; // [rsp+48h] [rbp-B8h]
  __int64 v22; // [rsp+50h] [rbp-B0h]
  __int64 v23; // [rsp+58h] [rbp-A8h]
  HANDLE v24; // [rsp+68h] [rbp-98h]
  int v25; // [rsp+78h] [rbp-88h]
  unsigned __int16 v26[528]; // [rsp+80h] [rbp-80h] BYREF

  v17 = 0;
  v18 = 0;
  memset_0(InputBuffer, 0, 0x40uLL);
  i = 0LL;
  Handle = (HANDLE)-1LL;
  while ( (unsigned int)i < *((_DWORD *)a2 + 4) )
  {
    v8 = *(_QWORD *)a2;
    v17 = 0;
    if ( (int)HampUtilActOnThreads(*(HANDLE *)(v8 + 8 * i), 0, v6, HampProcessCountThreads, &v17) >= 0 && v17 == 1 )
    {
      if ( (_DWORD)i != -1 )
      {
LABEL_12:
        v10 = *(_DWORD *)(*((_QWORD *)a2 + 1) + 4 * i);
        HampUtilActOnThreads(
          *(HANDLE *)(*(_QWORD *)a2 + 8 * i),
          0,
          v6,
          (__int64 (__fastcall *)(HANDLE, HANDLE, void *))HampProcessQueryFirstThreadId,
          &v18);
        goto LABEL_14;
      }
      break;
    }
    i = (unsigned int)(i + 1);
  }
  for ( i = 0LL; (unsigned int)i < *((_DWORD *)a2 + 4); i = (unsigned int)(i + 1) )
  {
    v9 = *(_QWORD *)a2;
    v17 = 0;
    HampUtilActOnThreads(*(HANDLE *)(v9 + 8 * i), 0, v6, HampProcessCountThreads, &v17);
    if ( v17 > 1 )
    {
      if ( (_DWORD)i != -1 )
      {
        goto LABEL_12;
      }
      break;
    }
  }
  v10 = 0;
LABEL_14:
  v11 = HampUtilCreateTempFile(v5, v4, &Handle, (char *)v26);
  v14 = (__int64)Handle;
  v15 = v11;
  if ( v11 >= 0 )
  {
    v25 |= 8u;
    v22 = v10;
    InputBuffer[0] = 1;
    InputBuffer[1] = 513;
    v21 = 1LL;
    v23 = v18;
    v24 = Handle;
    v15 = NtSystemDebugControl(SysDbgGetLiveKernelDump, InputBuffer, 0x40u, 0LL, 0, 0LL);
    if ( v15 >= 0 )
    {
      NtClose((HANDLE)v14);
      v14 = -1LL;
      v15 = HampSystemWerUploadLiveDump(v26, (const unsigned __int16 *)a1 + 12);
      if ( v15 < 0 )
      {
LABEL_21:
        HampUtilDeleteTempFile(v13, v12);
        return (unsigned int)v15;
      }
      v15 = 0;
    }
  }
  if ( v14 != -1 )
  {
    NtClose((HANDLE)v14);
  }
  if ( v15 < 0 )
  {
    goto LABEL_21;
  }
  return (unsigned int)v15;
}
