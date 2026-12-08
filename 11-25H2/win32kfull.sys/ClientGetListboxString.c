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
  __int64 v20; // rax
  __int64 v21; // rcx
  __int64 v22; // rcx
  int v23; // edi
  __int64 v24; // rdx
  __int64 v25; // rcx
  unsigned __int64 v26; // rdi
  __int64 v27; // rcx
  volatile void *v28; // rdx
  __int64 v29; // rcx
  __int64 v30; // rcx
  int v31; // r8d
  int v32; // r8d
  unsigned int v33; // eax
  PVOID *v34; // rdx
  int v35[2]; // [rsp+30h] [rbp-388h] BYREF
  unsigned __int8 *v36; // [rsp+38h] [rbp-380h]
  int v37; // [rsp+40h] [rbp-378h] BYREF
  volatile void *Source; // [rsp+48h] [rbp-370h] BYREF
  unsigned int Destination[2]; // [rsp+50h] [rbp-368h] BYREF
  ULONG_PTR RegionSize[3]; // [rsp+58h] [rbp-360h] BYREF
  __int128 v41; // [rsp+70h] [rbp-348h] BYREF
  void (*v42)(void *); // [rsp+80h] [rbp-338h]
  _BYTE v43[8]; // [rsp+90h] [rbp-328h] BYREF
  __int128 v44; // [rsp+98h] [rbp-320h]
  __int64 v45; // [rsp+A8h] [rbp-310h]
  __int128 v46; // [rsp+B0h] [rbp-308h] BYREF
  __int64 v47; // [rsp+C0h] [rbp-2F8h]
  ULONG_PTR BugCheckParameter3[2]; // [rsp+C8h] [rbp-2F0h] BYREF
  __int128 v49; // [rsp+D8h] [rbp-2E0h] BYREF
  __int64 v50; // [rsp+E8h] [rbp-2D0h]
  unsigned __int8 v51[96]; // [rsp+120h] [rbp-298h] BYREF
  unsigned __int8 v52[512]; // [rsp+180h] [rbp-238h] BYREF

  Destination[0] = a2;
  v35[0] = a7 & 1;
  memset_0(v51, 0, sizeof(v51));
  v12 = v51;
  Source = 0LL;
  v37 = 0;
  RegionSize[0] = 0LL;
  v44 = 0LL;
  v45 = 0LL;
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
    if ( a4[1] >= 0 || v35[0] || (v17 *= 2LL, v17 <= 0xFFFFFFFF) )
    {
      result = AllocCallbackMessage(96, 1u, (unsigned int)v17, v52, 0, 0x200uLL);
      v12 = result;
      v36 = result;
      if ( !result )
      {
        return result;
      }
      PtiCurrent();
      v41 = 0LL;
      v42 = 0LL;
      if ( v12 != v51 && v12 != v52 )
      {
        v19 = PtiCurrent();
        *(_QWORD *)&v41 = *((_QWORD *)v19 + 48);
        *((_QWORD *)v19 + 48) = &v41;
        *((_QWORD *)&v41 + 1) = v12;
        v42 = Win32FreePool;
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
        v20 = *((_QWORD *)v14 + 66);
        v44 = *(_OWORD *)(v20 + 64);
        v45 = *(_QWORD *)(v20 + 80);
        *(_QWORD *)(*((_QWORD *)v14 + 66) + 72LL) = v15;
        v21 = a1 ? *a1 : 0LL;
        *(_QWORD *)(*((_QWORD *)v14 + 66) + 64LL) = v21;
        v22 = a1 ? *(_QWORD *)(a1[5] + 224LL) : 0LL;
        *(_QWORD *)(*((_QWORD *)v14 + 66) + 80LL) = v22;
        LeaveEnterUserCritIfAcquired::LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)v43);
        EtwTraceBeginCallback(72LL);
        *((_QWORD *)v12 + 2) = 0LL;
        v23 = KeUserModeCallback(72LL, (__int64)v12, *(unsigned int *)v12, (__int64)&Source, (__int64)&v37);
        EtwTraceEndCallback(72LL);
        LeaveEnterUserCritIfAcquired::~LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)v43);
        Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v24);
        v25 = *((_QWORD *)v14 + 66);
        *(_OWORD *)(v25 + 64) = v44;
        *(_QWORD *)(v25 + 80) = v45;
        if ( v23 >= 0 && v37 == 24 )
        {
          *(_QWORD *)Destination = 0LL;
          RtlCopyFromUser(Destination, Source, 8uLL);
          v26 = *(_QWORD *)Destination;
          RegionSize[0] = *(_QWORD *)Destination;
          if ( (Destination[0] & 0x80000000) != 0 )
          {
            LODWORD(v26) = Destination[0];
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
                v27 = *((_QWORD *)PtiCurrent() + 70);
                if ( !v27 || (*(_DWORD *)(v27 + 84) & 1) == 0 || *(_QWORD *)(v27 + 96) != *((_QWORD *)a4 + 1) )
                {
LABEL_32:
                  v28 = (volatile void *)*((_QWORD *)Source + 2);
                  *(_QWORD *)v35 = 0LL;
                  RtlCopyFromUser(v35, v28, 8uLL);
                  **((_QWORD **)a4 + 1) = *(_QWORD *)v35;
                  goto LABEL_44;
                }
              }
            }
            else
            {
              v29 = *((_QWORD *)PtiCurrent() + 70);
              if ( !v29 || (*(_DWORD *)(v29 + 84) & 1) == 0 || *(_QWORD *)(v29 + 96) != *((_QWORD *)a4 + 1) )
              {
                goto LABEL_32;
              }
            }
          }
          else
          {
            v46 = 0LL;
            v47 = 0LL;
            RtlCopyFromUser(&v46, Source, 0x18uLL);
            v49 = v46;
            v50 = v47;
            v30 = *((_QWORD *)PtiCurrent() + 70);
            if ( !v30 || (*(_DWORD *)(v30 + 84) & 1) == 0 || *(int **)(v30 + 96) != a4 )
            {
              v26 = (unsigned int)CalcOutputStringSize(
                                    (struct _CALLBACKSTATUS *)&v49,
                                    v26,
                                    (unsigned int)a4[1] >> 31,
                                    v35[0]);
              RegionSize[0] = v26;
              v31 = a4[1];
              if ( v31 >= 0 )
              {
                v32 = ((unsigned int)v31 >> 1) & 0x3FFFFFFF;
              }
              else
              {
                v32 = v31 & 0x7FFFFFFF;
              }
              CopyOutputString((volatile void **)&v49, (struct _LARGE_STRING *)a4, v32, v35[0]);
LABEL_44:
              if ( !a8 && v26 != -1LL )
              {
                v33 = (unsigned int)*a4 >> 1;
                if ( a4[1] < 0 )
                {
                  v33 = *a4;
                }
                if ( v26 > v33 )
                {
                  LODWORD(v26) = v33;
                }
              }
              goto LABEL_51;
            }
          }
        }
      }
    }
  }
  LODWORD(v26) = 0;
LABEL_51:
  if ( v12 != v51 && v12 != v52 )
  {
    v34 = (PVOID *)(v12 + 32);
    if ( *((_QWORD *)v12 + 4) )
    {
      RegionSize[0] = 0LL;
      ZwFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, v34, RegionSize, 0x8000u);
    }
    PopAndFreeAlwaysW32ThreadLock((__int64)&v41, (__int64)v34);
  }
  return (unsigned __int8 *)(unsigned int)v26;
}
