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
  __int64 v15; // rcx
  unsigned int v16; // ebx
  int v17; // r8d
  __int64 v18; // rcx
  PVOID *v19; // rdx
  int v20; // [rsp+30h] [rbp-328h] BYREF
  __int64 v21; // [rsp+38h] [rbp-320h] BYREF
  ULONG_PTR RegionSize; // [rsp+40h] [rbp-318h] BYREF
  volatile void *Source; // [rsp+48h] [rbp-310h] BYREF
  unsigned int Destination[2]; // [rsp+50h] [rbp-308h] BYREF
  __int128 v25; // [rsp+58h] [rbp-300h] BYREF
  void (*v26)(void *); // [rsp+68h] [rbp-2F0h]
  __int128 v27; // [rsp+70h] [rbp-2E8h] BYREF
  __int64 v28; // [rsp+80h] [rbp-2D8h]
  __int128 v29; // [rsp+88h] [rbp-2D0h] BYREF
  __int64 v30; // [rsp+98h] [rbp-2C0h]
  _OWORD v31[3]; // [rsp+B0h] [rbp-2A8h] BYREF
  __int64 v32; // [rsp+E0h] [rbp-278h]
  unsigned __int8 v33[592]; // [rsp+F0h] [rbp-268h] BYREF

  memset(v31, 0, sizeof(v31));
  v32 = 0LL;
  Source = 0LL;
  v20 = 0;
  v2 = *((_DWORD *)a1 + 1) & 0x7FFFFFFF;
  if ( v2 > 0x208 )
  {
    v2 = 520;
  }
  result = AllocCallbackMessage(56, 1u, v2, v33, 1, 0x248uLL);
  v6 = result;
  RegionSize = (ULONG_PTR)result;
  if ( result )
  {
    PtiCurrent(v5, v4);
    v25 = 0LL;
    v26 = 0LL;
    if ( v6 != (unsigned __int8 *)v31 && v6 != v33 )
    {
      v9 = PtiCurrent(v8, v7);
      *(_QWORD *)&v25 = *((_QWORD *)v9 + 48);
      *((_QWORD *)v9 + 48) = &v25;
      *((_QWORD *)&v25 + 1) = v6;
      v26 = Win32FreePool;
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
      LeaveEnterUserCritIfAcquired::LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&v21, v10);
      EtwTraceBeginCallback(59LL);
      *((_QWORD *)v6 + 2) = 0LL;
      v11 = KeUserModeCallback(59LL, (__int64)v6, *(unsigned int *)v6, (__int64)&Source, (__int64)&v20);
      EtwTraceEndCallback(59LL);
      LeaveEnterUserCritIfAcquired::~LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&v21);
      if ( v11 >= 0 && v20 == 24 )
      {
        *(_QWORD *)Destination = 0LL;
        RtlCopyFromUser(Destination, Source, 8uLL);
        v12 = Destination[0];
        v21 = *(_QWORD *)Destination;
        v27 = 0LL;
        v28 = 0LL;
        RtlCopyFromUser(&v27, Source, 0x18uLL);
        v29 = v27;
        v30 = v28;
        if ( (unsigned int)Feature_613919034__private_IsEnabledDeviceUsageNoInline() )
        {
          v15 = *((_QWORD *)PtiCurrent(v14, v13) + 70);
          if ( !v15 || (*(_DWORD *)(v15 + 84) & 1) == 0 || *(struct _LARGE_STRING **)(v15 + 96) != a1 )
          {
            v16 = CalcOutputStringSize((struct _CALLBACKSTATUS *)&v29, v12, *((_DWORD *)a1 + 1) >> 31, 0);
            v21 = v16;
            v17 = (*((_DWORD *)a1 + 1) >> 1) & 0x3FFFFFFF;
LABEL_19:
            CopyOutputString((volatile void **)&v29, a1, v17, 0);
            goto LABEL_21;
          }
        }
        else
        {
          v18 = *((_QWORD *)PtiCurrent(v14, v13) + 70);
          if ( !v18 || (*(_DWORD *)(v18 + 84) & 1) == 0 || *(struct _LARGE_STRING **)(v18 + 96) != a1 )
          {
            v16 = CalcOutputStringSize((struct _CALLBACKSTATUS *)&v29, v12, *((_DWORD *)a1 + 1) >> 31, 0);
            v21 = v16;
            v17 = *((_DWORD *)a1 + 1) & 0x7FFFFFFF;
            goto LABEL_19;
          }
        }
      }
    }
    v16 = 0;
LABEL_21:
    if ( v6 != (unsigned __int8 *)v31 && v6 != v33 )
    {
      v19 = (PVOID *)(v6 + 32);
      if ( *((_QWORD *)v6 + 4) )
      {
        RegionSize = 0LL;
        ZwFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, v19, &RegionSize, 0x8000u);
      }
      PopAndFreeAlwaysW32ThreadLock((__int64)&v25, (__int64)v19);
    }
    return (unsigned __int8 *)v16;
  }
  return result;
}
