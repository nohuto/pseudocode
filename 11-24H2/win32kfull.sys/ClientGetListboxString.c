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
  __int64 v13; // rdx
  __int64 v14; // rcx
  struct tagTHREADINFO *v15; // rax
  struct tagTHREADINFO *v16; // r13
  __int64 v17; // r15
  unsigned int v18; // eax
  unsigned __int64 v19; // rdi
  unsigned __int8 *result; // rax
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // rdx
  __int64 v24; // rcx
  struct tagTHREADINFO *v25; // rax
  __int64 v26; // rdx
  __int64 v27; // rax
  __int64 v28; // rcx
  __int64 v29; // rcx
  int v30; // edi
  __int64 v31; // rdx
  __int64 v32; // rcx
  unsigned __int64 v33; // rdi
  __int64 v34; // rdx
  __int64 v35; // rcx
  __int64 v36; // rcx
  volatile void *v37; // rdx
  __int64 v38; // rcx
  __int64 v39; // rdx
  __int64 v40; // rcx
  __int64 v41; // rcx
  int v42; // r8d
  int v43; // r8d
  unsigned int v44; // eax
  PVOID *v45; // rdx
  int v46[2]; // [rsp+30h] [rbp-388h] BYREF
  unsigned __int8 *v47; // [rsp+38h] [rbp-380h]
  int v48; // [rsp+40h] [rbp-378h] BYREF
  volatile void *Source; // [rsp+48h] [rbp-370h] BYREF
  unsigned int Destination[2]; // [rsp+50h] [rbp-368h] BYREF
  ULONG_PTR RegionSize[3]; // [rsp+58h] [rbp-360h] BYREF
  __int128 v52; // [rsp+70h] [rbp-348h] BYREF
  void (*v53)(void *); // [rsp+80h] [rbp-338h]
  _BYTE v54[8]; // [rsp+90h] [rbp-328h] BYREF
  __int128 v55; // [rsp+98h] [rbp-320h]
  __int64 v56; // [rsp+A8h] [rbp-310h]
  __int128 v57; // [rsp+B0h] [rbp-308h] BYREF
  __int64 v58; // [rsp+C0h] [rbp-2F8h]
  ULONG_PTR BugCheckParameter3[2]; // [rsp+C8h] [rbp-2F0h] BYREF
  __int128 v60; // [rsp+D8h] [rbp-2E0h] BYREF
  __int64 v61; // [rsp+E8h] [rbp-2D0h]
  unsigned __int8 v62[96]; // [rsp+120h] [rbp-298h] BYREF
  unsigned __int8 v63[512]; // [rsp+180h] [rbp-238h] BYREF

  Destination[0] = a2;
  v46[0] = a7 & 1;
  memset_0(v62, 0, sizeof(v62));
  v12 = v62;
  Source = 0LL;
  v48 = 0;
  RegionSize[0] = 0LL;
  v55 = 0LL;
  v56 = 0LL;
  v15 = PtiCurrent(v14, v13);
  v16 = v15;
  if ( a1 )
  {
    v17 = a1[5] - *((_QWORD *)v15 + 65);
  }
  else
  {
    v17 = 0LL;
  }
  v18 = a4[1] & 0x7FFFFFFF;
  v19 = v18 + 2;
  if ( (unsigned int)v19 >= v18 )
  {
    if ( a4[1] >= 0 || v46[0] || (v19 *= 2LL, v19 <= 0xFFFFFFFF) )
    {
      result = AllocCallbackMessage(96, 1u, (unsigned int)v19, v63, 0, 0x200uLL);
      v12 = result;
      v47 = result;
      if ( !result )
      {
        return result;
      }
      PtiCurrent(v22, v21);
      v52 = 0LL;
      v53 = 0LL;
      if ( v12 != v62 && v12 != v63 )
      {
        v25 = PtiCurrent(v24, v23);
        *(_QWORD *)&v52 = *((_QWORD *)v25 + 48);
        *((_QWORD *)v25 + 48) = &v52;
        *((_QWORD *)&v52 + 1) = v12;
        v53 = Win32FreePool;
      }
      *((_QWORD *)v12 + 5) = v17;
      *((_DWORD *)v12 + 12) = Destination[0];
      *((_QWORD *)v12 + 7) = a3;
      *((_QWORD *)v12 + 8) = a5;
      *((_QWORD *)v12 + 9) = a6;
      if ( (int)AllocateCallbackData((struct _CAPTUREBUF *)v12, v19, (void **)v12 + 10) >= 0 )
      {
        *((_DWORD *)v12 + 22) = v19;
        Win32HMThreadLockBase<tagWND,1,0>::Win32HMThreadLockBase<tagWND,1,0>(BugCheckParameter3, (__int64)a1);
        v27 = *((_QWORD *)v16 + 66);
        v55 = *(_OWORD *)(v27 + 64);
        v56 = *(_QWORD *)(v27 + 80);
        *(_QWORD *)(*((_QWORD *)v16 + 66) + 72LL) = v17;
        v28 = a1 ? *a1 : 0LL;
        *(_QWORD *)(*((_QWORD *)v16 + 66) + 64LL) = v28;
        v29 = a1 ? *(_QWORD *)(a1[5] + 224LL) : 0LL;
        *(_QWORD *)(*((_QWORD *)v16 + 66) + 80LL) = v29;
        LeaveEnterUserCritIfAcquired::LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)v54, v26);
        EtwTraceBeginCallback(72LL);
        *((_QWORD *)v12 + 2) = 0LL;
        v30 = KeUserModeCallback(72LL, (__int64)v12, *(unsigned int *)v12, (__int64)&Source, (__int64)&v48);
        EtwTraceEndCallback(72LL);
        LeaveEnterUserCritIfAcquired::~LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)v54);
        Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v31);
        v32 = *((_QWORD *)v16 + 66);
        *(_OWORD *)(v32 + 64) = v55;
        *(_QWORD *)(v32 + 80) = v56;
        if ( v30 >= 0 && v48 == 24 )
        {
          *(_QWORD *)Destination = 0LL;
          RtlCopyFromUser(Destination, Source, 8uLL);
          v33 = *(_QWORD *)Destination;
          RegionSize[0] = *(_QWORD *)Destination;
          if ( (Destination[0] & 0x80000000) != 0 )
          {
            LODWORD(v33) = Destination[0];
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
                v36 = *((_QWORD *)PtiCurrent(v35, v34) + 70);
                if ( !v36 || (*(_DWORD *)(v36 + 84) & 1) == 0 || *(_QWORD *)(v36 + 96) != *((_QWORD *)a4 + 1) )
                {
LABEL_32:
                  v37 = (volatile void *)*((_QWORD *)Source + 2);
                  *(_QWORD *)v46 = 0LL;
                  RtlCopyFromUser(v46, v37, 8uLL);
                  **((_QWORD **)a4 + 1) = *(_QWORD *)v46;
                  goto LABEL_44;
                }
              }
            }
            else
            {
              v38 = *((_QWORD *)PtiCurrent(v35, v34) + 70);
              if ( !v38 || (*(_DWORD *)(v38 + 84) & 1) == 0 || *(_QWORD *)(v38 + 96) != *((_QWORD *)a4 + 1) )
              {
                goto LABEL_32;
              }
            }
          }
          else
          {
            v57 = 0LL;
            v58 = 0LL;
            RtlCopyFromUser(&v57, Source, 0x18uLL);
            v60 = v57;
            v61 = v58;
            v41 = *((_QWORD *)PtiCurrent(v40, v39) + 70);
            if ( !v41 || (*(_DWORD *)(v41 + 84) & 1) == 0 || *(int **)(v41 + 96) != a4 )
            {
              v33 = (unsigned int)CalcOutputStringSize(
                                    (struct _CALLBACKSTATUS *)&v60,
                                    v33,
                                    (unsigned int)a4[1] >> 31,
                                    v46[0]);
              RegionSize[0] = v33;
              v42 = a4[1];
              if ( v42 >= 0 )
              {
                v43 = ((unsigned int)v42 >> 1) & 0x3FFFFFFF;
              }
              else
              {
                v43 = v42 & 0x7FFFFFFF;
              }
              CopyOutputString((volatile void **)&v60, (struct _LARGE_STRING *)a4, v43, v46[0]);
LABEL_44:
              if ( !a8 && v33 != -1LL )
              {
                v44 = (unsigned int)*a4 >> 1;
                if ( a4[1] < 0 )
                {
                  v44 = *a4;
                }
                if ( v33 > v44 )
                {
                  LODWORD(v33) = v44;
                }
              }
              goto LABEL_51;
            }
          }
        }
      }
    }
  }
  LODWORD(v33) = 0;
LABEL_51:
  if ( v12 != v62 && v12 != v63 )
  {
    v45 = (PVOID *)(v12 + 32);
    if ( *((_QWORD *)v12 + 4) )
    {
      RegionSize[0] = 0LL;
      ZwFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, v45, RegionSize, 0x8000u);
    }
    PopAndFreeAlwaysW32ThreadLock((__int64)&v52, (__int64)v45);
  }
  return (unsigned __int8 *)(unsigned int)v33;
}
