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
  __int64 v12; // rdx
  __int64 v13; // rcx
  struct tagTHREADINFO *v14; // rax
  struct tagTHREADINFO *v15; // r15
  __int64 v16; // r14
  unsigned int v17; // eax
  unsigned __int64 v18; // rdi
  unsigned __int8 *result; // rax
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // rdx
  __int64 v23; // rcx
  struct tagTHREADINFO *v24; // rax
  ULONG_PTR v25; // rax
  __int64 v26; // rdx
  __int64 v27; // rax
  __int64 v28; // rcx
  __int64 v29; // rcx
  int v30; // edi
  __int64 v31; // rdx
  __int64 v32; // rcx
  unsigned __int8 *v33; // rdi
  __int64 v34; // rdx
  __int64 v35; // rcx
  __int64 v36; // rcx
  PVOID *v37; // rdx
  int v38; // [rsp+30h] [rbp-388h] BYREF
  int v39; // [rsp+34h] [rbp-384h]
  unsigned __int8 *v40; // [rsp+38h] [rbp-380h]
  ULONG_PTR RegionSize[3]; // [rsp+40h] [rbp-378h] BYREF
  volatile void *Source; // [rsp+58h] [rbp-360h] BYREF
  unsigned int Destination[2]; // [rsp+60h] [rbp-358h] BYREF
  unsigned __int8 *v44; // [rsp+68h] [rbp-350h]
  __int128 v45; // [rsp+70h] [rbp-348h] BYREF
  void (*v46)(void *); // [rsp+80h] [rbp-338h]
  _BYTE v47[8]; // [rsp+90h] [rbp-328h] BYREF
  __int128 v48; // [rsp+98h] [rbp-320h]
  __int64 v49; // [rsp+A8h] [rbp-310h]
  __m128i v50; // [rsp+B0h] [rbp-308h] BYREF
  __int64 v51; // [rsp+C0h] [rbp-2F8h]
  ULONG_PTR BugCheckParameter3[2]; // [rsp+C8h] [rbp-2F0h] BYREF
  __m128i v53; // [rsp+D8h] [rbp-2E0h] BYREF
  __int64 v54; // [rsp+E8h] [rbp-2D0h]
  unsigned __int8 v55[96]; // [rsp+110h] [rbp-2A8h] BYREF
  unsigned __int8 v56[512]; // [rsp+170h] [rbp-248h] BYREF

  RegionSize[0] = a3;
  v39 = a7 & 1;
  memset_0(v55, 0, sizeof(v55));
  v11 = v55;
  Source = 0LL;
  v38 = 0;
  v44 = 0LL;
  v48 = 0LL;
  v49 = 0LL;
  v14 = PtiCurrent(v13, v12);
  v15 = v14;
  if ( a1 )
  {
    v16 = a1[5] - *((_QWORD *)v14 + 65);
  }
  else
  {
    v16 = 0LL;
  }
  v17 = *(_DWORD *)(a4 + 4) & 0x7FFFFFFF;
  v18 = v17 + 2;
  if ( (unsigned int)v18 < v17 )
  {
    goto LABEL_31;
  }
  if ( *(int *)(a4 + 4) < 0 && !v39 )
  {
    v18 *= 2LL;
    if ( v18 > 0xFFFFFFFF )
    {
      goto LABEL_31;
    }
  }
  result = AllocCallbackMessage(96, 1u, (unsigned int)v18, v56, 0, 0x200uLL);
  v11 = result;
  v40 = result;
  if ( !result )
  {
    return result;
  }
  PtiCurrent(v21, v20);
  v45 = 0LL;
  v46 = 0LL;
  if ( v11 != v55 && v11 != v56 )
  {
    v24 = PtiCurrent(v23, v22);
    *(_QWORD *)&v45 = *((_QWORD *)v24 + 48);
    *((_QWORD *)v24 + 48) = &v45;
    *((_QWORD *)&v45 + 1) = v11;
    v46 = Win32FreePool;
  }
  v25 = RegionSize[0];
  if ( RegionSize[0] < 2 )
  {
    goto LABEL_31;
  }
  *((_QWORD *)v11 + 5) = v16;
  *((_DWORD *)v11 + 12) = a2;
  *((_QWORD *)v11 + 7) = v25;
  *((_QWORD *)v11 + 8) = a5;
  *((_QWORD *)v11 + 9) = a6;
  if ( (int)AllocateCallbackData((struct _CAPTUREBUF *)v11, v18, (void **)v11 + 10) < 0 )
  {
    goto LABEL_31;
  }
  *((_DWORD *)v11 + 22) = v18;
  Win32HMThreadLockBase<tagWND,1,0>::Win32HMThreadLockBase<tagWND,1,0>(BugCheckParameter3, (__int64)a1);
  v27 = *((_QWORD *)v15 + 66);
  v48 = *(_OWORD *)(v27 + 64);
  v49 = *(_QWORD *)(v27 + 80);
  *(_QWORD *)(*((_QWORD *)v15 + 66) + 72LL) = v16;
  v28 = a1 ? *a1 : 0LL;
  *(_QWORD *)(*((_QWORD *)v15 + 66) + 64LL) = v28;
  v29 = a1 ? *(_QWORD *)(a1[5] + 224LL) : 0LL;
  *(_QWORD *)(*((_QWORD *)v15 + 66) + 80LL) = v29;
  LeaveEnterUserCritIfAcquired::LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)v47, v26);
  EtwTraceBeginCallback(8LL);
  *((_QWORD *)v11 + 2) = 0LL;
  v30 = KeUserModeCallback(8LL, (__int64)v11, *(unsigned int *)v11, (__int64)&Source, (__int64)&v38);
  EtwTraceEndCallback(8LL);
  LeaveEnterUserCritIfAcquired::~LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)v47);
  Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v31);
  v32 = *((_QWORD *)v15 + 66);
  *(_OWORD *)(v32 + 64) = v48;
  *(_QWORD *)(v32 + 80) = v49;
  if ( v30 < 0 || v38 != 24 )
  {
    goto LABEL_31;
  }
  *(_QWORD *)Destination = 0LL;
  RtlCopyFromUser(Destination, Source, 8uLL);
  v33 = *(unsigned __int8 **)Destination;
  v44 = *(unsigned __int8 **)Destination;
  if ( a8 && (*(_DWORD *)(a8 + 84) & 5) != 0 )
  {
    goto LABEL_32;
  }
  if ( (a7 & 2) != 0 )
  {
    goto LABEL_32;
  }
  v50 = 0LL;
  v51 = 0LL;
  RtlCopyFromUser(&v50, Source, 0x18uLL);
  v53 = v50;
  v54 = v51;
  if ( !_mm_cvtsi128_si32(_mm_srli_si128(v50, 8)) )
  {
    goto LABEL_32;
  }
  v36 = *((_QWORD *)PtiCurrent(v35, v34) + 70);
  if ( v36 && (*(_DWORD *)(v36 + 84) & 1) != 0 && *(_QWORD *)(v36 + 96) == a4 )
  {
LABEL_31:
    v33 = 0LL;
  }
  else
  {
    v33 = (unsigned __int8 *)(unsigned int)CalcOutputStringSize(
                                             (struct _CALLBACKSTATUS *)&v53,
                                             (unsigned int)v33,
                                             *(_DWORD *)(a4 + 4) >> 31,
                                             v39);
    v44 = v33;
    CopyOutputString((volatile void **)&v53, (struct _LARGE_STRING *)a4, RegionSize[0], v39);
  }
LABEL_32:
  if ( v11 != v55 && v11 != v56 )
  {
    v37 = (PVOID *)(v11 + 32);
    if ( *((_QWORD *)v11 + 4) )
    {
      RegionSize[0] = 0LL;
      ZwFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, v37, RegionSize, 0x8000u);
    }
    PopAndFreeAlwaysW32ThreadLock((__int64)&v45, (__int64)v37);
  }
  return v33;
}
