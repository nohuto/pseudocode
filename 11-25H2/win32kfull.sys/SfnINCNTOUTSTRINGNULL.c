/*
 * XREFs of SfnINCNTOUTSTRINGNULL
 * Callers:
 *     ?xxxReceiveMessage@@YAXPEAUtagTHREADINFO@@@Z
 *     ?xxxSendMessageToClient@@YAXPEAUtagWND@@I_K_JPEAUtagSMS@@HPEA_J@Z
 *     ?xxxWrapCallWindowProc@@YA_JPEAUtagWND@@I_K_J1@Z
 *     xxxDefWindowProc
 *     xxxHkCallHook
 *     xxxSendMessageCallback
 * Callees:
 *     ??0?$Win32HMThreadLockBase@UtagWND@@$00$0A@@@QEAA@PEAUtagWND@@@Z
 *     ??0LeaveEnterUserCritIfAcquired@@QEAA@XZ
 *     ??1?$Win32HMThreadLock@UtagCURSOR@@@@QEAA@XZ
 *     ??1LeaveEnterUserCritIfAcquired@@QEAA@XZ
 *     ?AllocateCallbackData@@YAJPEAU_CAPTUREBUF@@KPEAPEAX@Z
 *     ?AllocCallbackMessage@@YAPEAXKK_KPEAEH0@Z
 *     ?CalcOutputStringSize@@YAKPEAU_CALLBACKSTATUS@@KHH@Z
 *     ?CopyOutputString@@YAXPEAU_CALLBACKSTATUS@@PEAU_LARGE_STRING@@IH@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     __security_check_cookie
 *     memset_0
 *     PopAndFreeAlwaysW32ThreadLock
 *     RtlCopyFromUser
 *     SetLastNtError
 */

unsigned __int8 *__fastcall SfnINCNTOUTSTRINGNULL(
        _QWORD *a1,
        int a2,
        ULONG_PTR a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        char a7,
        __int64 a8)
{
  unsigned __int8 *v11; // rbx
  struct tagTHREADINFO *v12; // rax
  struct tagTHREADINFO *v13; // r15
  __int64 v14; // r14
  unsigned int v15; // eax
  unsigned __int64 v16; // rdi
  unsigned __int8 *result; // rax
  struct tagTHREADINFO *v18; // rax
  ULONG_PTR v19; // rax
  __int64 v20; // rax
  __int64 v21; // rcx
  __int64 v22; // rcx
  int v23; // edi
  __int64 v24; // rdx
  __int64 v25; // rcx
  unsigned __int8 *v26; // rdi
  __int64 v27; // rcx
  PVOID *v28; // rdx
  int v29; // [rsp+30h] [rbp-388h] BYREF
  int v30; // [rsp+34h] [rbp-384h]
  unsigned __int8 *v31; // [rsp+38h] [rbp-380h]
  ULONG_PTR RegionSize[3]; // [rsp+40h] [rbp-378h] BYREF
  volatile void *Source; // [rsp+58h] [rbp-360h] BYREF
  unsigned int Destination[2]; // [rsp+60h] [rbp-358h] BYREF
  unsigned __int8 *v35; // [rsp+68h] [rbp-350h]
  __int128 v36; // [rsp+70h] [rbp-348h] BYREF
  void (*v37)(void *); // [rsp+80h] [rbp-338h]
  _BYTE v38[8]; // [rsp+90h] [rbp-328h] BYREF
  __int128 v39; // [rsp+98h] [rbp-320h]
  __int64 v40; // [rsp+A8h] [rbp-310h]
  __m128i v41; // [rsp+B0h] [rbp-308h] BYREF
  __int64 v42; // [rsp+C0h] [rbp-2F8h]
  ULONG_PTR BugCheckParameter3[2]; // [rsp+C8h] [rbp-2F0h] BYREF
  __m128i v44; // [rsp+D8h] [rbp-2E0h] BYREF
  __int64 v45; // [rsp+E8h] [rbp-2D0h]
  unsigned __int8 v46[96]; // [rsp+110h] [rbp-2A8h] BYREF
  unsigned __int8 v47[512]; // [rsp+170h] [rbp-248h] BYREF

  RegionSize[0] = a3;
  v30 = a7 & 1;
  memset_0(v46, 0, sizeof(v46));
  v11 = v46;
  Source = 0LL;
  v29 = 0;
  v35 = 0LL;
  v39 = 0LL;
  v40 = 0LL;
  v12 = PtiCurrent();
  v13 = v12;
  if ( a1 )
  {
    v14 = a1[5] - *((_QWORD *)v12 + 65);
  }
  else
  {
    v14 = 0LL;
  }
  v15 = *(_DWORD *)(a4 + 4) & 0x7FFFFFFF;
  v16 = v15 + 2;
  if ( (unsigned int)v16 < v15 )
  {
    goto LABEL_31;
  }
  if ( *(int *)(a4 + 4) < 0 && !v30 )
  {
    v16 *= 2LL;
    if ( v16 > 0xFFFFFFFF )
    {
      goto LABEL_31;
    }
  }
  result = AllocCallbackMessage(96, 1u, (unsigned int)v16, v47, 0, 0x200uLL);
  v11 = result;
  v31 = result;
  if ( !result )
  {
    return result;
  }
  PtiCurrent();
  v36 = 0LL;
  v37 = 0LL;
  if ( v11 != v46 && v11 != v47 )
  {
    v18 = PtiCurrent();
    *(_QWORD *)&v36 = *((_QWORD *)v18 + 48);
    *((_QWORD *)v18 + 48) = &v36;
    *((_QWORD *)&v36 + 1) = v11;
    v37 = Win32FreePool;
  }
  v19 = RegionSize[0];
  if ( RegionSize[0] < 2 )
  {
    goto LABEL_31;
  }
  *((_QWORD *)v11 + 5) = v14;
  *((_DWORD *)v11 + 12) = a2;
  *((_QWORD *)v11 + 7) = v19;
  *((_QWORD *)v11 + 8) = a5;
  *((_QWORD *)v11 + 9) = a6;
  if ( (int)AllocateCallbackData((struct _CAPTUREBUF *)v11, v16, (void **)v11 + 10) < 0 )
  {
    goto LABEL_31;
  }
  *((_DWORD *)v11 + 22) = v16;
  Win32HMThreadLockBase<tagWND,1,0>::Win32HMThreadLockBase<tagWND,1,0>(BugCheckParameter3, (__int64)a1);
  v20 = *((_QWORD *)v13 + 66);
  v39 = *(_OWORD *)(v20 + 64);
  v40 = *(_QWORD *)(v20 + 80);
  *(_QWORD *)(*((_QWORD *)v13 + 66) + 72LL) = v14;
  v21 = a1 ? *a1 : 0LL;
  *(_QWORD *)(*((_QWORD *)v13 + 66) + 64LL) = v21;
  v22 = a1 ? *(_QWORD *)(a1[5] + 224LL) : 0LL;
  *(_QWORD *)(*((_QWORD *)v13 + 66) + 80LL) = v22;
  LeaveEnterUserCritIfAcquired::LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)v38);
  EtwTraceBeginCallback(8LL);
  *((_QWORD *)v11 + 2) = 0LL;
  v23 = KeUserModeCallback(8LL, (__int64)v11, *(unsigned int *)v11, (__int64)&Source, (__int64)&v29);
  EtwTraceEndCallback(8LL);
  LeaveEnterUserCritIfAcquired::~LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)v38);
  Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v24);
  v25 = *((_QWORD *)v13 + 66);
  *(_OWORD *)(v25 + 64) = v39;
  *(_QWORD *)(v25 + 80) = v40;
  if ( v23 < 0 || v29 != 24 )
  {
    goto LABEL_31;
  }
  *(_QWORD *)Destination = 0LL;
  RtlCopyFromUser(Destination, Source, 8uLL);
  v26 = *(unsigned __int8 **)Destination;
  v35 = *(unsigned __int8 **)Destination;
  if ( a8 && (*(_DWORD *)(a8 + 84) & 5) != 0 )
  {
    goto LABEL_32;
  }
  if ( (a7 & 2) != 0 )
  {
    goto LABEL_32;
  }
  v41 = 0LL;
  v42 = 0LL;
  RtlCopyFromUser(&v41, Source, 0x18uLL);
  v44 = v41;
  v45 = v42;
  if ( !_mm_cvtsi128_si32(_mm_srli_si128(v41, 8)) )
  {
    goto LABEL_32;
  }
  v27 = *((_QWORD *)PtiCurrent() + 70);
  if ( v27 && (*(_DWORD *)(v27 + 84) & 1) != 0 && *(_QWORD *)(v27 + 96) == a4 )
  {
LABEL_31:
    v26 = 0LL;
  }
  else
  {
    v26 = (unsigned __int8 *)(unsigned int)CalcOutputStringSize(
                                             (struct _CALLBACKSTATUS *)&v44,
                                             (unsigned int)v26,
                                             *(_DWORD *)(a4 + 4) >> 31,
                                             v30);
    v35 = v26;
    CopyOutputString((volatile void **)&v44, (struct _LARGE_STRING *)a4, RegionSize[0], v30);
  }
LABEL_32:
  if ( v11 != v46 && v11 != v47 )
  {
    v28 = (PVOID *)(v11 + 32);
    if ( *((_QWORD *)v11 + 4) )
    {
      RegionSize[0] = 0LL;
      ZwFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, v28, RegionSize, 0x8000u);
    }
    PopAndFreeAlwaysW32ThreadLock((__int64)&v36, (__int64)v28);
  }
  return v26;
}
