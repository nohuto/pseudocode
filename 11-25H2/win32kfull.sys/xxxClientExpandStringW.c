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
  unsigned __int8 *v4; // rdi
  struct tagTHREADINFO *v5; // rax
  __int64 v6; // rdx
  int v7; // ebx
  unsigned int v8; // ebx
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rcx
  unsigned int v12; // ebx
  int v13; // r8d
  __int64 v14; // rcx
  PVOID *v15; // rdx
  int v16; // [rsp+30h] [rbp-328h] BYREF
  __int64 v17; // [rsp+38h] [rbp-320h] BYREF
  ULONG_PTR RegionSize; // [rsp+40h] [rbp-318h] BYREF
  volatile void *Source; // [rsp+48h] [rbp-310h] BYREF
  unsigned int Destination[2]; // [rsp+50h] [rbp-308h] BYREF
  __int128 v21; // [rsp+58h] [rbp-300h] BYREF
  void (*v22)(void *); // [rsp+68h] [rbp-2F0h]
  __int128 v23; // [rsp+70h] [rbp-2E8h] BYREF
  __int64 v24; // [rsp+80h] [rbp-2D8h]
  __int128 v25; // [rsp+88h] [rbp-2D0h] BYREF
  __int64 v26; // [rsp+98h] [rbp-2C0h]
  _OWORD v27[3]; // [rsp+B0h] [rbp-2A8h] BYREF
  __int64 v28; // [rsp+E0h] [rbp-278h]
  unsigned __int8 v29[592]; // [rsp+F0h] [rbp-268h] BYREF

  memset(v27, 0, sizeof(v27));
  v28 = 0LL;
  Source = 0LL;
  v16 = 0;
  v2 = *((_DWORD *)a1 + 1) & 0x7FFFFFFF;
  if ( v2 > 0x208 )
  {
    v2 = 520;
  }
  result = AllocCallbackMessage(56, 1u, v2, v29, 1, 0x248uLL);
  v4 = result;
  RegionSize = (ULONG_PTR)result;
  if ( result )
  {
    PtiCurrent();
    v21 = 0LL;
    v22 = 0LL;
    if ( v4 != (unsigned __int8 *)v27 && v4 != v29 )
    {
      v5 = PtiCurrent();
      *(_QWORD *)&v21 = *((_QWORD *)v5 + 48);
      *((_QWORD *)v5 + 48) = &v21;
      *((_QWORD *)&v21 + 1) = v4;
      v22 = Win32FreePool;
    }
    *((_DWORD *)v4 + 10) = *(_DWORD *)a1;
    *((_DWORD *)v4 + 11) ^= (*((_DWORD *)a1 + 1) ^ *((_DWORD *)v4 + 11)) & 0x7FFFFFFF;
    if ( (int)CaptureCallbackData(
                (struct _CAPTUREBUF *)v4,
                *((char **)a1 + 1),
                (unsigned int)(*(_DWORD *)a1 + 2),
                (void **)v4 + 6) >= 0 )
    {
      *((_DWORD *)v4 + 11) &= ~0x80000000;
      LeaveEnterUserCritIfAcquired::LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&v17, v6);
      EtwTraceBeginCallback(59LL);
      *((_QWORD *)v4 + 2) = 0LL;
      v7 = KeUserModeCallback(59LL, (__int64)v4, *(unsigned int *)v4, (__int64)&Source, (__int64)&v16);
      EtwTraceEndCallback(59LL);
      LeaveEnterUserCritIfAcquired::~LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&v17);
      if ( v7 >= 0 && v16 == 24 )
      {
        *(_QWORD *)Destination = 0LL;
        RtlCopyFromUser(Destination, Source, 8uLL);
        v8 = Destination[0];
        v17 = *(_QWORD *)Destination;
        v23 = 0LL;
        v24 = 0LL;
        RtlCopyFromUser(&v23, Source, 0x18uLL);
        v25 = v23;
        v26 = v24;
        if ( (unsigned int)Feature_613919034__private_IsEnabledDeviceUsageNoInline(v10, v9) )
        {
          v11 = *((_QWORD *)PtiCurrent() + 70);
          if ( !v11 || (*(_DWORD *)(v11 + 84) & 1) == 0 || *(struct _LARGE_STRING **)(v11 + 96) != a1 )
          {
            v12 = CalcOutputStringSize((struct _CALLBACKSTATUS *)&v25, v8, *((_DWORD *)a1 + 1) >> 31, 0);
            v17 = v12;
            v13 = (*((_DWORD *)a1 + 1) >> 1) & 0x3FFFFFFF;
LABEL_19:
            CopyOutputString((volatile void **)&v25, a1, v13, 0);
            goto LABEL_21;
          }
        }
        else
        {
          v14 = *((_QWORD *)PtiCurrent() + 70);
          if ( !v14 || (*(_DWORD *)(v14 + 84) & 1) == 0 || *(struct _LARGE_STRING **)(v14 + 96) != a1 )
          {
            v12 = CalcOutputStringSize((struct _CALLBACKSTATUS *)&v25, v8, *((_DWORD *)a1 + 1) >> 31, 0);
            v17 = v12;
            v13 = *((_DWORD *)a1 + 1) & 0x7FFFFFFF;
            goto LABEL_19;
          }
        }
      }
    }
    v12 = 0;
LABEL_21:
    if ( v4 != (unsigned __int8 *)v27 && v4 != v29 )
    {
      v15 = (PVOID *)(v4 + 32);
      if ( *((_QWORD *)v4 + 4) )
      {
        RegionSize = 0LL;
        ZwFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, v15, &RegionSize, 0x8000u);
      }
      PopAndFreeAlwaysW32ThreadLock((__int64)&v21, (__int64)v15);
    }
    return (unsigned __int8 *)v12;
  }
  return result;
}
