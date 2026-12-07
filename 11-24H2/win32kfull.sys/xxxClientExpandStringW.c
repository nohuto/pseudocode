/*
 * XREFs of xxxClientExpandStringW
 * Callers:
 *     ?xxxUpdateSystemCursorFromRegistry@@YAXPEAU_UNICODE_STRING@@HW4InputTracing_SetSystemCursorReason@@@Z
 * Callees:
 *     ??0LeaveEnterUserCritIfAcquired@@QEAA@XZ
 *     ??1LeaveEnterUserCritIfAcquired@@QEAA@XZ
 *     ?AllocCallbackMessage@@YAPEAXKK_KPEAEH0@Z
 *     ?CalcOutputStringSize@@YAKPEAU_CALLBACKSTATUS@@KHH@Z
 *     ?CaptureCallbackData@@YAJPEAU_CAPTUREBUF@@PEAXKPEAPEAX@Z
 *     ?CopyOutputString@@YAXPEAU_CALLBACKSTATUS@@PEAU_LARGE_STRING@@IH@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     __security_check_cookie
 *     Feature_613919034__private_IsEnabledDeviceUsageNoInline
 *     PopAndFreeAlwaysW32ThreadLock
 *     RtlCopyFromUser
 */

unsigned __int8 *__fastcall xxxClientExpandStringW(struct _LARGE_STRING *a1)
{
  unsigned int v2; // eax
  unsigned __int8 *result; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  unsigned __int8 *v6; // rdi
  __int64 v7; // rdx
  __int64 v8; // rcx
  struct tagTHREADINFO *v9; // rax
  __int64 v10; // rdx
  int v11; // ebx
  unsigned int v12; // ebx
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rcx
  unsigned int v18; // ebx
  int v19; // r8d
  __int64 v20; // rcx
  PVOID *v21; // rdx
  int v22; // [rsp+30h] [rbp-328h] BYREF
  __int64 v23; // [rsp+38h] [rbp-320h] BYREF
  ULONG_PTR RegionSize; // [rsp+40h] [rbp-318h] BYREF
  volatile void *Source; // [rsp+48h] [rbp-310h] BYREF
  unsigned int Destination[2]; // [rsp+50h] [rbp-308h] BYREF
  __int128 v27; // [rsp+58h] [rbp-300h] BYREF
  void (*v28)(void *); // [rsp+68h] [rbp-2F0h]
  __int128 v29; // [rsp+70h] [rbp-2E8h] BYREF
  __int64 v30; // [rsp+80h] [rbp-2D8h]
  __int128 v31; // [rsp+88h] [rbp-2D0h] BYREF
  __int64 v32; // [rsp+98h] [rbp-2C0h]
  _OWORD v33[3]; // [rsp+B0h] [rbp-2A8h] BYREF
  __int64 v34; // [rsp+E0h] [rbp-278h]
  unsigned __int8 v35[592]; // [rsp+F0h] [rbp-268h] BYREF

  memset(v33, 0, sizeof(v33));
  v34 = 0LL;
  Source = 0LL;
  v22 = 0;
  v2 = *((_DWORD *)a1 + 1) & 0x7FFFFFFF;
  if ( v2 > 0x208 )
  {
    v2 = 520;
  }
  result = AllocCallbackMessage(56, 1u, v2, v35, 1, 0x248uLL);
  v6 = result;
  RegionSize = (ULONG_PTR)result;
  if ( result )
  {
    PtiCurrent(v5, v4);
    v27 = 0LL;
    v28 = 0LL;
    if ( v6 != (unsigned __int8 *)v33 && v6 != v35 )
    {
      v9 = PtiCurrent(v8, v7);
      *(_QWORD *)&v27 = *((_QWORD *)v9 + 48);
      *((_QWORD *)v9 + 48) = &v27;
      *((_QWORD *)&v27 + 1) = v6;
      v28 = Win32FreePool;
    }
    *((_DWORD *)v6 + 10) = *(_DWORD *)a1;
    *((_DWORD *)v6 + 11) ^= (*((_DWORD *)a1 + 1) ^ *((_DWORD *)v6 + 11)) & 0x7FFFFFFF;
    if ( (int)CaptureCallbackData(
                (struct _CAPTUREBUF *)v6,
                *((char **)a1 + 1),
                (unsigned int)(*(_DWORD *)a1 + 2),
                (void **)v6 + 6) >= 0 )
    {
      *((_DWORD *)v6 + 11) &= ~0x80000000;
      LeaveEnterUserCritIfAcquired::LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&v23, v10);
      EtwTraceBeginCallback(59LL);
      *((_QWORD *)v6 + 2) = 0LL;
      v11 = KeUserModeCallback(59LL, (__int64)v6, *(unsigned int *)v6, (__int64)&Source, (__int64)&v22);
      EtwTraceEndCallback(59LL);
      LeaveEnterUserCritIfAcquired::~LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&v23);
      if ( v11 >= 0 && v22 == 24 )
      {
        *(_QWORD *)Destination = 0LL;
        RtlCopyFromUser(Destination, Source, 8uLL);
        v12 = Destination[0];
        v23 = *(_QWORD *)Destination;
        v29 = 0LL;
        v30 = 0LL;
        RtlCopyFromUser(&v29, Source, 0x18uLL);
        v31 = v29;
        v32 = v30;
        if ( (unsigned int)Feature_613919034__private_IsEnabledDeviceUsageNoInline(v14, v13) )
        {
          v17 = *((_QWORD *)PtiCurrent(v16, v15) + 70);
          if ( !v17 || (*(_DWORD *)(v17 + 84) & 1) == 0 || *(struct _LARGE_STRING **)(v17 + 96) != a1 )
          {
            v18 = CalcOutputStringSize((struct _CALLBACKSTATUS *)&v31, v12, *((_DWORD *)a1 + 1) >> 31, 0);
            v23 = v18;
            v19 = (*((_DWORD *)a1 + 1) >> 1) & 0x3FFFFFFF;
LABEL_19:
            CopyOutputString((volatile void **)&v31, a1, v19, 0);
            goto LABEL_21;
          }
        }
        else
        {
          v20 = *((_QWORD *)PtiCurrent(v16, v15) + 70);
          if ( !v20 || (*(_DWORD *)(v20 + 84) & 1) == 0 || *(struct _LARGE_STRING **)(v20 + 96) != a1 )
          {
            v18 = CalcOutputStringSize((struct _CALLBACKSTATUS *)&v31, v12, *((_DWORD *)a1 + 1) >> 31, 0);
            v23 = v18;
            v19 = *((_DWORD *)a1 + 1) & 0x7FFFFFFF;
            goto LABEL_19;
          }
        }
      }
    }
    v18 = 0;
LABEL_21:
    if ( v6 != (unsigned __int8 *)v33 && v6 != v35 )
    {
      v21 = (PVOID *)(v6 + 32);
      if ( *((_QWORD *)v6 + 4) )
      {
        RegionSize = 0LL;
        ZwFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, v21, &RegionSize, 0x8000u);
      }
      PopAndFreeAlwaysW32ThreadLock((__int64)&v27, (__int64)v21);
    }
    return (unsigned __int8 *)v18;
  }
  return result;
}
