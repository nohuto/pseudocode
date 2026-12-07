/*
 * XREFs of xxxInsertMenuItem
 * Callers:
 *     NtUserThunkedMenuItemInfo
 * Callees:
 *     ??$ManualUnlock@X@?$Win32HMThreadLockBase@UtagCURSOR@@$00$00@@QEAAPEAUtagCURSOR@@XZ
 *     ??1?$SmartObjStackRef@UtagMENU@@@@QEAA@XZ
 *     ??1?$SmartObjStackRefBase@UtagPOPUPMENU@@@@IEAA@XZ
 *     ??1?$Win32HMOptionalThreadLock@UtagHOOK@@@@QEAA@XZ
 *     ??4?$SmartObjStackRefBase@UtagMENU@@@@IEAAAEAV0@QEAUtagMENU@@@Z
 *     ?Arm@AtomicExecutionCheck@@QEAAXXZ
 *     ?DecrementCountAndTryFree@?$SmartObjStackRefBase@UtagMENU@@@@IEAAXXZ
 *     ?DecrementCountAndTryFree@?$SmartObjStackRefBase@UtagPOPUPMENU@@@@IEAAXXZ
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     ?Init@?$SmartObjStackRefBase@UtagPOPUPMENU@@@@AEAAXPEAUtagPOPUPMENU@@@Z
 *     ?MNAllocMenuItems@@YAHAEBV?$SmartObjStackRef@UtagMENU@@@@_N@Z
 *     ?MNDeleteAdjustIndexes@@YAXPEAUtagMENUSTATE@@V?$SmartObjStackRef@UtagPOPUPMENU@@@@I@Z
 *     ?MNIsUAHMenu@@YAHPEAUtagMENU@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?SetLPITEMInfoNoRedraw@@YAHAEBV?$SmartObjStackRef@UtagMENU@@@@PEAUtagITEM@@PEAUtagMENUITEMINFOW@@PEAU_UNICODE_STRING@@PEAH@Z
 *     ?xxxRedrawForSetLPITEMInfo@@YAXAEBV?$SmartObjStackRef@UtagMENU@@@@PEAUtagITEM@@@Z
 *     MakeMenuRtoL
 *     memmove
 *     MNFreeItem
 *     MNGetpItemIndex
 *     MNGetPopupFromMenu
 *     MNLookUpItem
 *     xxxMNSetGapState
 */

__int64 __fastcall xxxInsertMenuItem(__int64 **a1, __int64 a2, int a3, __int64 a4, unsigned __int16 *a5)
{
  unsigned int v6; // ebx
  int v8; // r14d
  __int64 *CurrentThreadWin32Thread; // rax
  __int64 v10; // rcx
  unsigned int v11; // edi
  __int64 v12; // rdx
  struct tagTHREADINFO *v13; // rax
  int v14; // r12d
  __int64 v15; // rsi
  __int64 v16; // rdx
  __int64 *v17; // rax
  __int64 v18; // rcx
  __int64 *v19; // rcx
  int **v20; // rsi
  __int64 v21; // r13
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // rbx
  struct tagTHREADINFO *v25; // rax
  ULONG_PTR v26; // rdx
  __int64 *v27; // rdx
  __int64 v28; // r15
  __int64 v29; // r9
  __int64 v30; // r10
  struct tagMENU *v31; // rcx
  unsigned __int64 v32; // rdx
  __int64 v33; // rcx
  __int64 *v34; // rax
  unsigned __int64 v35; // r8
  int v36; // ecx
  __int64 v37; // rdx
  __int64 v38; // rdx
  __int64 v39; // rcx
  __int64 v40; // rdx
  struct tagTHREADINFO *v41; // rsi
  __int64 v42; // rbx
  void *v43; // rax
  _QWORD *v44; // rax
  __int64 v46; // rbx
  struct tagTHREADINFO *v47; // rax
  __int64 v48; // rdx
  __int64 v49; // rbx
  int v50; // edx
  unsigned int v51; // r9d
  __int64 v52; // rdx
  __int64 v53; // r8
  unsigned __int64 v54; // rcx
  __int64 v55; // rax
  __int64 v56; // rax
  __int64 v57; // r13
  __int64 v58; // r13
  __int64 *v59; // rbx
  void *CurrentWin32kStackRefLookAside; // rax
  __int64 v61; // rax
  __int64 *v62; // rcx
  __int64 v63; // rdx
  size_t v64; // r15
  __int64 v65; // rcx
  __int64 v66; // rbx
  __int64 v67; // rcx
  int v68; // eax
  __int64 v69; // rcx
  signed int v70; // edx
  int v71; // r8d
  __int64 v72; // rdx
  char v73; // cl
  int v74; // eax
  __int64 v75; // rcx
  __int64 v76; // rcx
  unsigned int v77; // r15d
  unsigned __int64 v78; // rsi
  __int64 v79; // r9
  __int64 v80; // rcx
  __int64 *v81; // [rsp+30h] [rbp-61h] BYREF
  __int64 v82; // [rsp+38h] [rbp-59h] BYREF
  __int64 *v83; // [rsp+40h] [rbp-51h]
  _DWORD *v84; // [rsp+48h] [rbp-49h] BYREF
  __int64 v85; // [rsp+50h] [rbp-41h] BYREF
  __int64 v86; // [rsp+58h] [rbp-39h] BYREF
  __int64 v87; // [rsp+60h] [rbp-31h] BYREF
  __int64 v88; // [rsp+68h] [rbp-29h]
  __int64 v89; // [rsp+70h] [rbp-21h] BYREF
  ULONG_PTR BugCheckParameter3; // [rsp+78h] [rbp-19h] BYREF
  __int64 v91; // [rsp+80h] [rbp-11h]
  char v92[8]; // [rsp+88h] [rbp-9h] BYREF
  __int64 v93; // [rsp+90h] [rbp-1h]
  _QWORD v94[9]; // [rsp+98h] [rbp+7h] BYREF
  __int64 v95; // [rsp+F0h] [rbp+5Fh] BYREF
  int v96; // [rsp+F8h] [rbp+67h] BYREF
  __int64 v97; // [rsp+108h] [rbp+77h]

  v97 = a4;
  v6 = a2;
  v8 = 1;
  CurrentThreadWin32Thread = (__int64 *)PsGetCurrentThreadWin32Thread(a1, a2);
  v11 = 0;
  if ( CurrentThreadWin32Thread )
  {
    v12 = *CurrentThreadWin32Thread;
  }
  else
  {
    v12 = 0LL;
  }
  v86 = gSmartObjNullRef;
  v87 = *(_QWORD *)(v12 + 1768);
  *(_QWORD *)(v12 + 1768) = &v87;
  v88 = 0LL;
  v95 = 0LL;
  v89 = 0LL;
  v13 = PtiCurrent(v10, v12);
  v14 = 0;
  v84 = (_DWORD *)gSmartObjNullRef;
  v96 = 0;
  v85 = *((_QWORD *)v13 + 221);
  *((_QWORD *)v13 + 221) = &v85;
  v15 = **a1;
  v17 = (__int64 *)PsGetCurrentThreadWin32Thread(&v85, v16);
  if ( v17 )
  {
    v18 = *v17;
  }
  else
  {
    v18 = 0LL;
  }
  v81 = (__int64 *)gSmartObjNullRef;
  if ( v15 )
  {
    v81 = *(__int64 **)(v15 + 152);
    ++*(_DWORD *)(*(_QWORD *)(v15 + 152) + 8LL);
  }
  v82 = *(_QWORD *)(v18 + 1768);
  *(_QWORD *)(v18 + 1768) = &v82;
  v19 = a1[2];
  v83 = v19;
  if ( v6 == -1 )
  {
    v20 = 0LL;
  }
  else
  {
    v55 = v88;
    if ( !v88 )
    {
      v19 = v83;
      v55 = *(_QWORD *)v86;
    }
    v95 = v55;
    if ( !v19 )
    {
      v19 = (__int64 *)*v81;
    }
    v56 = MNLookUpItem(v19, v6, a3, &v95);
    v57 = v95;
    v20 = (int **)v56;
    v88 = 0LL;
    if ( v95 != *(_QWORD *)v86 )
    {
      SmartObjStackRefBase<tagMENU>::DecrementCountAndTryFree(&v86);
      if ( v57 )
      {
        v86 = *(_QWORD *)(v57 + 152);
        ++*(_DWORD *)(v86 + 8);
      }
      else
      {
        v86 = gSmartObjNullRef;
      }
    }
    if ( v20 )
    {
      v83 = (__int64 *)v88;
      v58 = *(_QWORD *)v86;
      if ( *(_QWORD *)v86 != *v81 )
      {
        SmartObjStackRefBase<tagMENU>::DecrementCountAndTryFree((__int64 *)&v81);
        if ( v58 )
        {
          v81 = *(__int64 **)(v58 + 152);
          ++*((_DWORD *)v81 + 2);
        }
        else
        {
          v81 = (__int64 *)gSmartObjNullRef;
        }
      }
    }
    else
    {
      v6 = -1;
    }
  }
  v21 = v97;
  if ( (*(_DWORD *)(*(_QWORD *)(*v81 + 40) + 40LL) & 1) == 0
    && *(_DWORD *)(*(_QWORD *)(*v81 + 40) + 44LL)
    && ((*(_DWORD *)(v97 + 4) & 0x80u) == 0 || (unsigned __int64)(*(_QWORD *)(v97 + 72) - 1LL) > 6) )
  {
    v50 = v6;
    v51 = v6;
    if ( v20 && !a3 )
    {
      v75 = (__int64)v83;
      if ( !v83 )
      {
        v75 = *v81;
      }
      v50 = MNGetpItemIndex(v75, (__int64)v20);
    }
    if ( v50 )
    {
      if ( v50 == -1 )
      {
        v50 = *(_DWORD *)(*(_QWORD *)(*v81 + 40) + 44LL);
      }
      v52 = (unsigned int)(v50 - 1);
      v53 = *(_QWORD *)(*v81 + 88) + 96 * v52;
      if ( !(_DWORD)v52 )
      {
        goto LABEL_10;
      }
      do
      {
        v54 = *(_QWORD *)(*(_QWORD *)v53 + 96LL);
        if ( !v54 )
        {
          break;
        }
        if ( v54 >= 7 )
        {
          break;
        }
        v53 -= 96LL;
        v6 = v52;
        a3 = 1;
        LODWORD(v52) = v52 - 1;
      }
      while ( (_DWORD)v52 );
    }
    else
    {
      if ( *(_QWORD *)(**(_QWORD **)(*v81 + 88) + 96LL) == 1LL )
      {
        v73 = 1;
        v6 = 1;
      }
      else
      {
        v73 = 0;
      }
      v74 = 1;
      if ( !v73 )
      {
        v74 = a3;
      }
      a3 = v74;
    }
    if ( v6 != v51 )
    {
      v20 = (int **)(*(_QWORD *)(*v81 + 88) + 96LL * v6);
    }
  }
LABEL_10:
  v22 = *(unsigned int *)(*(_QWORD *)(*v81 + 40) + 44LL);
  v23 = *v81;
  if ( (unsigned int)v22 < *(_DWORD *)(*v81 + 60) )
  {
LABEL_11:
    v24 = (__int64)v83;
    goto LABEL_12;
  }
  if ( (unsigned int)MNAllocMenuItems(&v81, 0) )
  {
    if ( v6 == -1 )
    {
      goto LABEL_11;
    }
    v61 = v88;
    if ( !v88 )
    {
      v61 = *(_QWORD *)v86;
    }
    v62 = v83;
    v95 = v61;
    if ( !v83 )
    {
      v62 = (__int64 *)*v81;
    }
    v20 = (int **)MNLookUpItem(v62, v6, a3, &v95);
    v88 = 0LL;
    SmartObjStackRefBase<tagMENU>::operator=(&v86, v95);
    v24 = (__int64)v83;
    if ( v83 )
    {
      if ( v83 == (__int64 *)v88 )
      {
LABEL_12:
        if ( v24 )
        {
          goto LABEL_14;
        }
        goto LABEL_13;
      }
    }
    else
    {
      v22 = *v81;
      if ( *v81 == *(_QWORD *)v86 )
      {
LABEL_13:
        v24 = *v81;
LABEL_14:
        v25 = PtiCurrent(v23, v22);
        v26 = *((_QWORD *)v25 + 57);
        BugCheckParameter3 = v26;
        *((_QWORD *)v25 + 57) = &BugCheckParameter3;
        v91 = v24;
        if ( v24 )
        {
          HMLockObject(v24);
        }
        if ( v20 )
        {
          v65 = (__int64)v83;
          if ( !v83 )
          {
            v65 = *v81;
          }
          v66 = MNGetPopupFromMenu(v65, &v89);
          if ( v66 != *(_QWORD *)v84 )
          {
            SmartObjStackRefBase<tagPOPUPMENU>::DecrementCountAndTryFree((__int64 *)&v84);
            if ( v66 )
            {
              v84 = *(_DWORD **)(v66 + 88);
              ++v84[2];
            }
            else
            {
              v84 = (_DWORD *)gSmartObjNullRef;
            }
          }
          if ( *(_QWORD *)v84 )
          {
            v92[0] = 0;
            v93 = 0LL;
            AtomicExecutionCheck::Arm((AtomicExecutionCheck *)v92);
            v67 = (__int64)v83;
            if ( !v83 )
            {
              v67 = *v81;
            }
            v14 = MNGetpItemIndex(v67, (__int64)v20);
            if ( *(_DWORD *)(*(_QWORD *)v84 + 80LL) >= (unsigned int)v14 )
            {
              ++*(_DWORD *)(*(_QWORD *)v84 + 80LL);
            }
            if ( (**(_DWORD **)v84 & 0x20) != 0 && *(_DWORD *)(*(_QWORD *)v84 + 84LL) >= (unsigned int)v14 )
            {
              ++*(_DWORD *)(*(_QWORD *)v84 + 84LL);
            }
            if ( *(_QWORD *)(v89 + 64) == *(_QWORD *)(*(_QWORD *)v84 + 16LL) )
            {
              v68 = *(_DWORD *)(v89 + 72);
              if ( v68 >= v14 )
              {
                *(_DWORD *)(v89 + 72) = v68 + 1;
              }
            }
            v69 = v89;
            if ( *(_QWORD *)(v89 + 80) == *(_QWORD *)(*(_QWORD *)v84 + 16LL) )
            {
              v70 = *(_DWORD *)(v89 + 88);
              if ( v70 >= v14 )
              {
                *(_DWORD *)(v89 + 88) = v70 + 1;
                if ( v70 == v14 )
                {
                  v71 = *(_DWORD *)(v69 + 92);
                  if ( (v71 & 1) != 0 )
                  {
                    xxxMNSetGapState(*(struct tagWND **)(v69 + 80), v70, v71, 0);
                  }
                }
              }
            }
            AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v92);
          }
        }
        v28 = Win32HMThreadLockBase<tagCURSOR,1,1>::ManualUnlock<void>(&BugCheckParameter3, v26);
        v83 = 0LL;
        if ( v28 == *v81 )
        {
          goto LABEL_22;
        }
        v27 = (__int64 *)gSmartObjNullRef;
        if ( v81 != (__int64 *)gSmartObjNullRef )
        {
          if ( !--*((_DWORD *)v81 + 2) && *((_BYTE *)v81 + 12) )
          {
            v59 = v81;
            CurrentWin32kStackRefLookAside = GetCurrentWin32kStackRefLookAside();
            Win32FreeToPagedLookasideList((__int64)CurrentWin32kStackRefLookAside, (__int64)v59);
          }
          v27 = (__int64 *)gSmartObjNullRef;
        }
        if ( v28 )
        {
          v81 = *(__int64 **)(v28 + 152);
          ++*((_DWORD *)v81 + 2);
        }
        else
        {
          v81 = v27;
        }
        if ( !v83 )
        {
LABEL_22:
          if ( !*v81 )
          {
            Win32HMOptionalThreadLock<tagHOOK>::~Win32HMOptionalThreadLock<tagHOOK>(&BugCheckParameter3, (__int64)v27);
            SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>((__int64 *)&v81, v72);
            SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>((__int64 *)&v84);
LABEL_48:
            SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>(&v86, v40);
            return v11;
          }
        }
        ++*(_DWORD *)(*(_QWORD *)(*v81 + 40) + 44LL);
        if ( v20 )
        {
          v64 = *(_QWORD *)(*v81 + 88)
              + 96LL * (unsigned int)(*(_DWORD *)(*(_QWORD *)(*v81 + 40) + 44LL) - 1)
              - (_QWORD)v20;
          if ( v64 )
          {
            memmove(
              v20[12],
              *v20,
              **(_QWORD **)(*v81 + 88)
            + 112LL * (unsigned int)(*(_DWORD *)(*(_QWORD *)(*v81 + 40) + 44LL) - 1)
            - (_QWORD)*v20);
            memmove(v20 + 12, v20, v64);
            v30 = ((__int64)v20 - *(_QWORD *)(*v81 + 88) + 96) / 96;
            while ( (unsigned int)v30 < *(_DWORD *)(*(_QWORD *)(*v81 + 40) + 44LL) )
            {
              v29 = 96LL * (int)v30;
              *(_QWORD *)(v29 + *(_QWORD *)(*v81 + 88)) = *(_QWORD *)(*v81 + 96) + 112LL * (unsigned int)v30;
              LODWORD(v30) = v30 + 1;
              *(_QWORD *)(*(_QWORD *)(*v81 + 88) + v29 + 8) = *(_QWORD *)(v29 + *(_QWORD *)(*v81 + 88))
                                                            - *(_QWORD *)(*(_QWORD *)(*v81 + 24) + 16LL);
            }
          }
        }
        else
        {
          v20 = (int **)(96LL * *(unsigned int *)(*(_QWORD *)(*v81 + 40) + 44LL) + *(_QWORD *)(*v81 + 88) - 96LL);
        }
        **v20 = 0;
        (*v20)[1] = 0;
        (*v20)[2] = 0;
        *((_QWORD *)*v20 + 2) = 0LL;
        v20[2] = 0LL;
        *((_QWORD *)*v20 + 3) = 0LL;
        *((_QWORD *)*v20 + 4) = 0LL;
        (*v20)[12] = 0;
        *((_QWORD *)*v20 + 7) = 0LL;
        (*v20)[16] = 0;
        (*v20)[17] = 0;
        (*v20)[18] = 0;
        (*v20)[19] = 0;
        *((_QWORD *)*v20 + 12) = 0LL;
        (*v20)[26] = -1;
        *((_QWORD *)*v20 + 5) = 0LL;
        v20[3] = 0LL;
        v20[11] = 0LL;
        v31 = (struct tagMENU *)v83;
        if ( !v83 )
        {
          v31 = (struct tagMENU *)*v81;
        }
        if ( (unsigned int)MNIsUAHMenu(v31) )
        {
          *(_OWORD *)((char *)v20 + 52) = 0LL;
          *(_OWORD *)((char *)v20 + 68) = 0LL;
        }
        if ( (unsigned int)SetLPITEMInfoNoRedraw((struct tagMENU ***)&v81, (struct _HEAD **)v20, v21, a5, &v96) )
        {
          if ( !v96 )
          {
            goto LABEL_33;
          }
          v46 = (__int64)v83;
          if ( !v83 )
          {
            v46 = *v81;
          }
          v47 = PtiCurrent(v33, v32);
          BugCheckParameter3 = *((_QWORD *)v47 + 57);
          *((_QWORD *)v47 + 57) = &BugCheckParameter3;
          v91 = v46;
          if ( v46 )
          {
            HMLockObject(v46);
          }
          xxxRedrawForSetLPITEMInfo(&v81, (__int64 *)v20);
          v49 = Win32HMThreadLockBase<tagCURSOR,1,1>::ManualUnlock<void>(&BugCheckParameter3, v48);
          v83 = 0LL;
          if ( v49 != *v81 )
          {
            SmartObjStackRefBase<tagMENU>::DecrementCountAndTryFree((__int64 *)&v81);
            if ( v49 )
            {
              v81 = *(__int64 **)(v49 + 152);
              ++*((_DWORD *)v81 + 2);
            }
            else
            {
              v81 = (__int64 *)gSmartObjNullRef;
            }
            v34 = v83;
            if ( v83 )
            {
              goto LABEL_35;
            }
          }
          if ( *v81 )
          {
LABEL_33:
            v34 = v83;
            if ( !v83 )
            {
              v34 = (__int64 *)*v81;
            }
LABEL_35:
            v35 = (unsigned __int64)v20 - v34[11];
            if ( (v35 & 0x8000000000000000uLL) == 0LL && v35 < 96 * (unsigned __int64)*(unsigned int *)(v34[5] + 44) )
            {
              v32 = v35 / 0x60;
              if ( (unsigned int)(v35 / 0x60) != -1 && v35 == 96 * (v35 / 0x60) )
              {
                if ( (*(_DWORD *)(*(_QWORD *)(*v81 + 40) + 40LL) & 0x20) != 0
                  || (v36 = **v20, (v36 & 0x2000) != 0) && (v36 & 4) == 0 )
                {
                  **v20 |= 0x6000u;
                  v80 = (__int64)v20[2];
                  if ( v80 )
                  {
                    MakeMenuRtoL(v80, 1u);
                  }
                }
              }
            }
            goto LABEL_41;
          }
        }
        else
        {
          if ( *(_QWORD *)v84 )
          {
            SmartObjStackRefBase<tagPOPUPMENU>::Init(v94, *(_QWORD *)v84);
            MNDeleteAdjustIndexes(v89, (__int64)v94, v14);
          }
          v76 = (__int64)v83;
          if ( !v83 )
          {
            v76 = *v81;
          }
          MNFreeItem(v76, v20, 1);
          v32 = *v81;
          v77 = 96 * *(_DWORD *)(*(_QWORD *)(*v81 + 40) + 44LL) + *(_DWORD *)(*v81 + 88) - (_DWORD)v20 - 96;
          if ( 96 * *(_DWORD *)(*(_QWORD *)(*v81 + 40) + 44LL) + *(_DWORD *)(*v81 + 88) - (_DWORD)v20 != 96 )
          {
            memmove(
              *v20,
              v20[12],
              (unsigned int)(112 * *(_DWORD *)(*(_QWORD *)(*v81 + 40) + 44LL)
                           + **(_DWORD **)(*v81 + 88)
                           - *((_DWORD *)v20 + 24)));
            memmove(v20, v20 + 12, v77);
            v78 = 0xAAAAAAAAAAAAAAABuLL * (((__int64)v20 - *(_QWORD *)(*v81 + 88)) >> 5);
            while ( (unsigned int)v78 < *(_DWORD *)(*(_QWORD *)(*v81 + 40) + 44LL) - 1 )
            {
              v79 = 96LL * (int)v78;
              *(_QWORD *)(v79 + *(_QWORD *)(*v81 + 88)) = *(_QWORD *)(*v81 + 96) + 112LL * (unsigned int)v78;
              v32 = *(_QWORD *)(*v81 + 88);
              LODWORD(v78) = v78 + 1;
              *(_QWORD *)(v32 + v79 + 8) = *(_QWORD *)(v79 + v32) - *(_QWORD *)(*(_QWORD *)(*v81 + 24) + 16LL);
            }
          }
          --*(_DWORD *)(*(_QWORD *)(*v81 + 40) + 44LL);
        }
        v8 = 0;
LABEL_41:
        Win32HMOptionalThreadLock<tagHOOK>::~Win32HMOptionalThreadLock<tagHOOK>(&BugCheckParameter3, v32);
        SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>((__int64 *)&v81, v37);
        v41 = PtiCurrent(v39, v38);
        if ( v84 != (_DWORD *)gSmartObjNullRef && !--v84[2] )
        {
          if ( *((_BYTE *)v84 + 12) )
          {
            v42 = (__int64)v84;
            v43 = GetCurrentWin32kStackRefLookAside();
            Win32FreeToPagedLookasideList((__int64)v43, v42);
          }
        }
        v44 = (_QWORD *)*((_QWORD *)v41 + 221);
        if ( v44 )
        {
          *((_QWORD *)v41 + 221) = *v44;
        }
        v11 = v8;
        goto LABEL_48;
      }
    }
  }
  SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>((__int64 *)&v81, v22);
  SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>((__int64 *)&v84);
  SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>(&v86, v63);
  return 0LL;
}
