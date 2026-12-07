/*
 * XREFs of ClientGetListboxString
 * Callers:
 *     SfnOUTCBOXSTRING
 *     SfnOUTLBOXSTRING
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
 *     Feature_2195607864__private_IsEnabledDeviceUsageNoInline
 *     memset_0
 *     PopAndFreeAlwaysW32ThreadLock
 *     RtlCopyFromUser
 *     SetLastNtError
 */

unsigned __int8 *__fastcall ClientGetListboxString(
        _QWORD *a1,
        unsigned int a2,
        __int64 a3,
        int *a4,
        __int64 a5,
        __int64 a6,
        char a7,
        int a8,
        __int64 a9)
{
  unsigned __int8 *v12; // rbx
  struct tagTHREADINFO *v13; // rax
  struct tagTHREADINFO *v14; // r13
  __int64 v15; // r15
  unsigned int v16; // eax
  unsigned __int64 v17; // rdi
  unsigned __int8 *result; // rax
  struct tagTHREADINFO *v19; // rax
  __int64 v20; // rdx
  __int64 v21; // rax
  __int64 v22; // rcx
  __int64 v23; // rcx
  int v24; // edi
  __int64 v25; // rdx
  __int64 v26; // rcx
  unsigned __int64 v27; // rdi
  __int64 v28; // rcx
  volatile void *v29; // rdx
  __int64 v30; // rcx
  __int64 v31; // rcx
  int v32; // r8d
  int v33; // r8d
  unsigned int v34; // eax
  PVOID *v35; // rdx
  int v36[2]; // [rsp+30h] [rbp-388h] BYREF
  unsigned __int8 *v37; // [rsp+38h] [rbp-380h]
  int v38; // [rsp+40h] [rbp-378h] BYREF
  volatile void *Source; // [rsp+48h] [rbp-370h] BYREF
  unsigned int Destination[2]; // [rsp+50h] [rbp-368h] BYREF
  ULONG_PTR RegionSize[3]; // [rsp+58h] [rbp-360h] BYREF
  __int128 v42; // [rsp+70h] [rbp-348h] BYREF
  void (*v43)(void *); // [rsp+80h] [rbp-338h]
  _BYTE v44[8]; // [rsp+90h] [rbp-328h] BYREF
  __int128 v45; // [rsp+98h] [rbp-320h]
  __int64 v46; // [rsp+A8h] [rbp-310h]
  __int128 v47; // [rsp+B0h] [rbp-308h] BYREF
  __int64 v48; // [rsp+C0h] [rbp-2F8h]
  ULONG_PTR BugCheckParameter3[2]; // [rsp+C8h] [rbp-2F0h] BYREF
  __int128 v50; // [rsp+D8h] [rbp-2E0h] BYREF
  __int64 v51; // [rsp+E8h] [rbp-2D0h]
  unsigned __int8 v52[96]; // [rsp+120h] [rbp-298h] BYREF
  unsigned __int8 v53[512]; // [rsp+180h] [rbp-238h] BYREF

  Destination[0] = a2;
  v36[0] = a7 & 1;
  memset_0(v52, 0, sizeof(v52));
  v12 = v52;
  Source = 0LL;
  v38 = 0;
  RegionSize[0] = 0LL;
  v45 = 0LL;
  v46 = 0LL;
  v13 = PtiCurrent();
  v14 = v13;
  if ( a1 )
  {
    v15 = a1[5] - *((_QWORD *)v13 + 65);
  }
  else
  {
    v15 = 0LL;
  }
  v16 = a4[1] & 0x7FFFFFFF;
  v17 = v16 + 2;
  if ( (unsigned int)v17 >= v16 )
  {
    if ( a4[1] >= 0 || v36[0] || (v17 *= 2LL, v17 <= 0xFFFFFFFF) )
    {
      result = AllocCallbackMessage(96, 1u, (unsigned int)v17, v53, 0, 0x200uLL);
      v12 = result;
      v37 = result;
      if ( !result )
      {
        return result;
      }
      PtiCurrent();
      v42 = 0LL;
      v43 = 0LL;
      if ( v12 != v52 && v12 != v53 )
      {
        v19 = PtiCurrent();
        *(_QWORD *)&v42 = *((_QWORD *)v19 + 48);
        *((_QWORD *)v19 + 48) = &v42;
        *((_QWORD *)&v42 + 1) = v12;
        v43 = Win32FreePool;
      }
      *((_QWORD *)v12 + 5) = v15;
      *((_DWORD *)v12 + 12) = Destination[0];
      *((_QWORD *)v12 + 7) = a3;
      *((_QWORD *)v12 + 8) = a5;
      *((_QWORD *)v12 + 9) = a6;
      if ( (int)AllocateCallbackData((struct _CAPTUREBUF *)v12, v17, (void **)v12 + 10) >= 0 )
      {
        *((_DWORD *)v12 + 22) = v17;
        Win32HMThreadLockBase<tagWND,1,0>::Win32HMThreadLockBase<tagWND,1,0>(BugCheckParameter3, (__int64)a1);
        v21 = *((_QWORD *)v14 + 66);
        v45 = *(_OWORD *)(v21 + 64);
        v46 = *(_QWORD *)(v21 + 80);
        *(_QWORD *)(*((_QWORD *)v14 + 66) + 72LL) = v15;
        v22 = a1 ? *a1 : 0LL;
        *(_QWORD *)(*((_QWORD *)v14 + 66) + 64LL) = v22;
        v23 = a1 ? *(_QWORD *)(a1[5] + 224LL) : 0LL;
        *(_QWORD *)(*((_QWORD *)v14 + 66) + 80LL) = v23;
        LeaveEnterUserCritIfAcquired::LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)v44, v20);
        EtwTraceBeginCallback(72LL);
        *((_QWORD *)v12 + 2) = 0LL;
        v24 = KeUserModeCallback(72LL, (__int64)v12, *(unsigned int *)v12, (__int64)&Source, (__int64)&v38);
        EtwTraceEndCallback(72LL);
        LeaveEnterUserCritIfAcquired::~LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)v44);
        Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v25);
        v26 = *((_QWORD *)v14 + 66);
        *(_OWORD *)(v26 + 64) = v45;
        *(_QWORD *)(v26 + 80) = v46;
        if ( v24 >= 0 && v38 == 24 )
        {
          *(_QWORD *)Destination = 0LL;
          RtlCopyFromUser(Destination, Source, 8uLL);
          v27 = *(_QWORD *)Destination;
          RegionSize[0] = *(_QWORD *)Destination;
          if ( (Destination[0] & 0x80000000) != 0 )
          {
            LODWORD(v27) = Destination[0];
            goto LABEL_51;
          }
          if ( a9 && (*(_DWORD *)(a9 + 84) & 5) != 0 || (a7 & 2) != 0 )
          {
            goto LABEL_51;
          }
          if ( a8 )
          {
            if ( (unsigned int)Feature_2195607864__private_IsEnabledDeviceUsageNoInline() )
            {
              if ( (a4[1] & 0x7FFFFFFFu) >= 8 )
              {
                v28 = *((_QWORD *)PtiCurrent() + 70);
                if ( !v28 || (*(_DWORD *)(v28 + 84) & 1) == 0 || *(_QWORD *)(v28 + 96) != *((_QWORD *)a4 + 1) )
                {
LABEL_32:
                  v29 = (volatile void *)*((_QWORD *)Source + 2);
                  *(_QWORD *)v36 = 0LL;
                  RtlCopyFromUser(v36, v29, 8uLL);
                  **((_QWORD **)a4 + 1) = *(_QWORD *)v36;
                  goto LABEL_44;
                }
              }
            }
            else
            {
              v30 = *((_QWORD *)PtiCurrent() + 70);
              if ( !v30 || (*(_DWORD *)(v30 + 84) & 1) == 0 || *(_QWORD *)(v30 + 96) != *((_QWORD *)a4 + 1) )
              {
                goto LABEL_32;
              }
            }
          }
          else
          {
            v47 = 0LL;
            v48 = 0LL;
            RtlCopyFromUser(&v47, Source, 0x18uLL);
            v50 = v47;
            v51 = v48;
            v31 = *((_QWORD *)PtiCurrent() + 70);
            if ( !v31 || (*(_DWORD *)(v31 + 84) & 1) == 0 || *(int **)(v31 + 96) != a4 )
            {
              v27 = (unsigned int)CalcOutputStringSize(
                                    (struct _CALLBACKSTATUS *)&v50,
                                    v27,
                                    (unsigned int)a4[1] >> 31,
                                    v36[0]);
              RegionSize[0] = v27;
              v32 = a4[1];
              if ( v32 >= 0 )
              {
                v33 = ((unsigned int)v32 >> 1) & 0x3FFFFFFF;
              }
              else
              {
                v33 = v32 & 0x7FFFFFFF;
              }
              CopyOutputString((volatile void **)&v50, (struct _LARGE_STRING *)a4, v33, v36[0]);
LABEL_44:
              if ( !a8 && v27 != -1LL )
              {
                v34 = (unsigned int)*a4 >> 1;
                if ( a4[1] < 0 )
                {
                  v34 = *a4;
                }
                if ( v27 > v34 )
                {
                  LODWORD(v27) = v34;
                }
              }
              goto LABEL_51;
            }
          }
        }
      }
    }
  }
  LODWORD(v27) = 0;
LABEL_51:
  if ( v12 != v52 && v12 != v53 )
  {
    v35 = (PVOID *)(v12 + 32);
    if ( *((_QWORD *)v12 + 4) )
    {
      RegionSize[0] = 0LL;
      ZwFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, v35, RegionSize, 0x8000u);
    }
    PopAndFreeAlwaysW32ThreadLock((__int64)&v42, (__int64)v35);
  }
  return (unsigned __int8 *)(unsigned int)v27;
}
