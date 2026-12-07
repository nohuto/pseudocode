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
  __int64 v7; // rbx
  __int64 v8; // rcx
  __int64 v9; // rcx
  unsigned int v10; // esi
  int v11; // eax
  __int64 v12; // rdx
  const unsigned __int16 *v13; // rcx
  __int64 v14; // rdi
  int v15; // ebx
  __int64 v17; // rcx
  ULONG v18; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int v19; // [rsp+34h] [rbp-CCh] BYREF
  HANDLE Handle; // [rsp+38h] [rbp-C8h] BYREF
  _DWORD InputBuffer[2]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v22; // [rsp+48h] [rbp-B8h]
  __int64 v23; // [rsp+50h] [rbp-B0h]
  __int64 v24; // [rsp+58h] [rbp-A8h]
  __int64 v25; // [rsp+60h] [rbp-A0h]
  HANDLE v26; // [rsp+68h] [rbp-98h]
  __int128 v27; // [rsp+70h] [rbp-90h]
  unsigned __int16 v28[528]; // [rsp+80h] [rbp-80h] BYREF

  v18 = 0;
  memset_0(InputBuffer, 0, 0x40uLL);
  Handle = (HANDLE)-1LL;
  v7 = 0LL;
  if ( *((_DWORD *)a2 + 4) )
  {
    while ( 1 )
    {
      v8 = *(_QWORD *)a2;
      v18 = 0;
      if ( (int)HampUtilActOnThreads(*(void **)(v8 + 8 * v7), 0, v6, HampProcessCountThreads, &v18) >= 0 && v18 == 1 )
      {
        break;
      }
      v7 = (unsigned int)(v7 + 1);
      if ( (unsigned int)v7 >= *((_DWORD *)a2 + 4) )
      {
        goto LABEL_7;
      }
    }
    if ( (_DWORD)v7 != -1 )
    {
      goto LABEL_21;
    }
  }
LABEL_7:
  v7 = 0LL;
  if ( *((_DWORD *)a2 + 4) )
  {
    while ( 1 )
    {
      v9 = *(_QWORD *)a2;
      v18 = 0;
      HampUtilActOnThreads(*(void **)(v9 + 8 * v7), 0, v6, HampProcessCountThreads, &v18);
      if ( v18 > 1 )
      {
        break;
      }
      v7 = (unsigned int)(v7 + 1);
      if ( (unsigned int)v7 >= *((_DWORD *)a2 + 4) )
      {
        goto LABEL_10;
      }
    }
    if ( (_DWORD)v7 != -1 )
    {
LABEL_21:
      v17 = *(_QWORD *)a2;
      v10 = *(_DWORD *)(*((_QWORD *)a2 + 1) + 4 * v7);
      v19 = 0;
      HampUtilActOnThreads(
        *(void **)(v17 + 8 * v7),
        0,
        v6,
        (__int64 (__fastcall *)(HANDLE, HANDLE, void *))HampProcessQueryFirstThreadId,
        &v19);
      goto LABEL_11;
    }
  }
LABEL_10:
  v10 = 0;
  v19 = 0;
LABEL_11:
  v11 = HampUtilCreateTempFile(v5, v4, &Handle, v28);
  v14 = (__int64)Handle;
  v15 = v11;
  if ( v11 >= 0 )
  {
    v25 = 0LL;
    v27 = 0LL;
    v23 = v10;
    v24 = v19;
    InputBuffer[0] = 1;
    InputBuffer[1] = 513;
    v22 = 1LL;
    DWORD2(v27) = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)0LL, 8)) | 8;
    v26 = Handle;
    v15 = NtSystemDebugControl(SysDbgGetLiveKernelDump, InputBuffer, 0x40u, 0LL, 0, 0LL);
    if ( v15 >= 0 )
    {
      NtClose((HANDLE)v14);
      v14 = -1LL;
      v15 = HampSystemWerUploadLiveDump(v28, (const unsigned __int16 *)a1 + 12);
      if ( v15 < 0 )
      {
LABEL_18:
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
    goto LABEL_18;
  }
  return (unsigned int)v15;
}
