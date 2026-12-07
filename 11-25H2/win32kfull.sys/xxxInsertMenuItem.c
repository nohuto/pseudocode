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

__int64 __fastcall xxxInsertMenuItem(__int64 a1, __int64 a2, int a3, __int64 a4, unsigned __int16 *a5)
{
  unsigned int v6; // ebx
  int v8; // r14d
  __int64 *CurrentThreadWin32Thread; // rax
  unsigned int v10; // edi
  __int64 v11; // rdx
  struct tagTHREADINFO *v12; // rax
  int v13; // r12d
  __int64 *v14; // rax
  __int64 v15; // rsi
  __int64 v16; // rdx
  __int64 *v17; // rax
  __int64 v18; // rcx
  _QWORD *v19; // rcx
  int **v20; // rsi
  __int64 v21; // r13
  __int64 v22; // rbx
  struct tagTHREADINFO *v23; // rax
  ULONG_PTR v24; // rdx
  __int64 v25; // r15
  __int64 *v26; // rdx
  __int64 v27; // rdx
  __int64 v28; // r9
  __int64 v29; // r10
  struct tagMENU *v30; // rcx
  _QWORD *v31; // rax
  unsigned __int64 v32; // r8
  int v33; // ecx
  __int64 v34; // rdx
  __int64 v35; // rdx
  struct tagTHREADINFO *v36; // rsi
  __int64 v37; // rbx
  void *v38; // rax
  _QWORD *v39; // rax
  __int64 v41; // rbx
  struct tagTHREADINFO *v42; // rax
  __int64 v43; // rdx
  __int64 v44; // rbx
  int v45; // edx
  unsigned int v46; // r9d
  __int64 v47; // rdx
  __int64 v48; // r8
  unsigned __int64 v49; // rcx
  __int64 v50; // rax
  __int64 v51; // rax
  __int64 v52; // r13
  __int64 v53; // r13
  __int64 *v54; // rbx
  void *CurrentWin32kStackRefLookAside; // rax
  __int64 v56; // rdx
  __int64 v57; // rax
  _QWORD *v58; // rcx
  __int64 v59; // rdx
  __int64 v60; // rdx
  size_t v61; // r15
  __int64 v62; // rcx
  __int64 v63; // rbx
  __int64 v64; // rcx
  int v65; // eax
  __int64 v66; // rcx
  signed int v67; // edx
  int v68; // r8d
  __int64 v69; // rdx
  __int64 v70; // rdx
  char v71; // cl
  int v72; // eax
  __int64 v73; // rcx
  __int64 v74; // rcx
  unsigned int v75; // r15d
  unsigned __int64 v76; // rsi
  __int64 v77; // r9
  __int64 v78; // rcx
  __int64 *v79; // [rsp+30h] [rbp-61h] BYREF
  __int64 v80; // [rsp+38h] [rbp-59h] BYREF
  _QWORD *v81; // [rsp+40h] [rbp-51h]
  _DWORD *v82; // [rsp+48h] [rbp-49h] BYREF
  __int64 v83; // [rsp+50h] [rbp-41h] BYREF
  __int64 v84; // [rsp+58h] [rbp-39h] BYREF
  __int64 v85; // [rsp+60h] [rbp-31h] BYREF
  __int64 v86; // [rsp+68h] [rbp-29h]
  __int64 v87; // [rsp+70h] [rbp-21h] BYREF
  ULONG_PTR BugCheckParameter3; // [rsp+78h] [rbp-19h] BYREF
  __int64 v89; // [rsp+80h] [rbp-11h]
  char v90[8]; // [rsp+88h] [rbp-9h] BYREF
  __int64 v91; // [rsp+90h] [rbp-1h]
  _QWORD v92[9]; // [rsp+98h] [rbp+7h] BYREF
  __int64 v93; // [rsp+F0h] [rbp+5Fh] BYREF
  int v94; // [rsp+F8h] [rbp+67h] BYREF
  __int64 v95; // [rsp+108h] [rbp+77h]

  v95 = a4;
  v6 = a2;
  v8 = 1;
  CurrentThreadWin32Thread = (__int64 *)PsGetCurrentThreadWin32Thread(a1, a2);
  v10 = 0;
  if ( CurrentThreadWin32Thread )
  {
    v11 = *CurrentThreadWin32Thread;
  }
  else
  {
    v11 = 0LL;
  }
  v84 = gSmartObjNullRef;
  v85 = *(_QWORD *)(v11 + 1768);
  *(_QWORD *)(v11 + 1768) = &v85;
  v86 = 0LL;
  v93 = 0LL;
  v87 = 0LL;
  v12 = PtiCurrent();
  v13 = 0;
  v82 = (_DWORD *)gSmartObjNullRef;
  v83 = *((_QWORD *)v12 + 221);
  *((_QWORD *)v12 + 221) = &v83;
  v14 = *(__int64 **)a1;
  v94 = 0;
  v15 = *v14;
  v17 = (__int64 *)PsGetCurrentThreadWin32Thread(&v83, v16);
  if ( v17 )
  {
    v18 = *v17;
  }
  else
  {
    v18 = 0LL;
  }
  v79 = (__int64 *)gSmartObjNullRef;
  if ( v15 )
  {
    v79 = *(__int64 **)(v15 + 152);
    ++*(_DWORD *)(*(_QWORD *)(v15 + 152) + 8LL);
  }
  v80 = *(_QWORD *)(v18 + 1768);
  *(_QWORD *)(v18 + 1768) = &v80;
  v19 = *(_QWORD **)(a1 + 16);
  v81 = v19;
  if ( v6 == -1 )
  {
    v20 = 0LL;
  }
  else
  {
    v50 = v86;
    if ( !v86 )
    {
      v19 = v81;
      v50 = *(_QWORD *)v84;
    }
    v93 = v50;
    if ( !v19 )
    {
      v19 = (_QWORD *)*v79;
    }
    v51 = MNLookUpItem(v19, v6, a3, &v93);
    v52 = v93;
    v20 = (int **)v51;
    v86 = 0LL;
    if ( v93 != *(_QWORD *)v84 )
    {
      SmartObjStackRefBase<tagMENU>::DecrementCountAndTryFree(&v84);
      if ( v52 )
      {
        v84 = *(_QWORD *)(v52 + 152);
        ++*(_DWORD *)(v84 + 8);
      }
      else
      {
        v84 = gSmartObjNullRef;
      }
    }
    if ( v20 )
    {
      v81 = (_QWORD *)v86;
      v53 = *(_QWORD *)v84;
      if ( *(_QWORD *)v84 != *v79 )
      {
        SmartObjStackRefBase<tagMENU>::DecrementCountAndTryFree((__int64 *)&v79);
        if ( v53 )
        {
          v79 = *(__int64 **)(v53 + 152);
          ++*((_DWORD *)v79 + 2);
        }
        else
        {
          v79 = (__int64 *)gSmartObjNullRef;
        }
      }
    }
    else
    {
      v6 = -1;
    }
  }
  v21 = v95;
  if ( (*(_DWORD *)(*(_QWORD *)(*v79 + 40) + 40LL) & 1) == 0
    && *(_DWORD *)(*(_QWORD *)(*v79 + 40) + 44LL)
    && ((*(_DWORD *)(v95 + 4) & 0x80u) == 0 || (unsigned __int64)(*(_QWORD *)(v95 + 72) - 1LL) > 6) )
  {
    v45 = v6;
    v46 = v6;
    if ( v20 && !a3 )
    {
      v73 = (__int64)v81;
      if ( !v81 )
      {
        v73 = *v79;
      }
      v45 = MNGetpItemIndex(v73, (__int64)v20);
    }
    if ( v45 )
    {
      if ( v45 == -1 )
      {
        v45 = *(_DWORD *)(*(_QWORD *)(*v79 + 40) + 44LL);
      }
      v47 = (unsigned int)(v45 - 1);
      v48 = *(_QWORD *)(*v79 + 88) + 96 * v47;
      if ( !(_DWORD)v47 )
      {
        goto LABEL_10;
      }
      do
      {
        v49 = *(_QWORD *)(*(_QWORD *)v48 + 96LL);
        if ( !v49 )
        {
          break;
        }
        if ( v49 >= 7 )
        {
          break;
        }
        v48 -= 96LL;
        v6 = v47;
        a3 = 1;
        LODWORD(v47) = v47 - 1;
      }
      while ( (_DWORD)v47 );
    }
    else
    {
      if ( *(_QWORD *)(**(_QWORD **)(*v79 + 88) + 96LL) == 1LL )
      {
        v71 = 1;
        v6 = 1;
      }
      else
      {
        v71 = 0;
      }
      v72 = 1;
      if ( !v71 )
      {
        v72 = a3;
      }
      a3 = v72;
    }
    if ( v6 != v46 )
    {
      v20 = (int **)(*(_QWORD *)(*v79 + 88) + 96LL * v6);
    }
  }
LABEL_10:
  if ( *(_DWORD *)(*(_QWORD *)(*v79 + 40) + 44LL) < *(_DWORD *)(*v79 + 60) )
  {
LABEL_11:
    v22 = (__int64)v81;
    goto LABEL_12;
  }
  if ( (unsigned int)MNAllocMenuItems(&v79, 0) )
  {
    if ( v6 == -1 )
    {
      goto LABEL_11;
    }
    v57 = v86;
    if ( !v86 )
    {
      v57 = *(_QWORD *)v84;
    }
    v58 = v81;
    v93 = v57;
    if ( !v81 )
    {
      v58 = (_QWORD *)*v79;
    }
    v20 = (int **)MNLookUpItem(v58, v6, a3, &v93);
    v86 = 0LL;
    SmartObjStackRefBase<tagMENU>::operator=(&v84, v93);
    v22 = (__int64)v81;
    if ( v81 )
    {
      if ( v81 == (_QWORD *)v86 )
      {
LABEL_12:
        if ( v22 )
        {
          goto LABEL_14;
        }
        goto LABEL_13;
      }
    }
    else
    {
      v56 = *v79;
      if ( *v79 == *(_QWORD *)v84 )
      {
LABEL_13:
        v22 = *v79;
LABEL_14:
        v23 = PtiCurrent();
        v24 = *((_QWORD *)v23 + 57);
        BugCheckParameter3 = v24;
        *((_QWORD *)v23 + 57) = &BugCheckParameter3;
        v89 = v22;
        if ( v22 )
        {
          HMLockObject(v22);
        }
        if ( v20 )
        {
          v62 = (__int64)v81;
          if ( !v81 )
          {
            v62 = *v79;
          }
          v63 = MNGetPopupFromMenu(v62, &v87);
          if ( v63 != *(_QWORD *)v82 )
          {
            SmartObjStackRefBase<tagPOPUPMENU>::DecrementCountAndTryFree((__int64 *)&v82);
            if ( v63 )
            {
              v82 = *(_DWORD **)(v63 + 88);
              ++v82[2];
            }
            else
            {
              v82 = (_DWORD *)gSmartObjNullRef;
            }
          }
          if ( *(_QWORD *)v82 )
          {
            v90[0] = 0;
            v91 = 0LL;
            AtomicExecutionCheck::Arm((AtomicExecutionCheck *)v90);
            v64 = (__int64)v81;
            if ( !v81 )
            {
              v64 = *v79;
            }
            v13 = MNGetpItemIndex(v64, (__int64)v20);
            if ( *(_DWORD *)(*(_QWORD *)v82 + 80LL) >= (unsigned int)v13 )
            {
              ++*(_DWORD *)(*(_QWORD *)v82 + 80LL);
            }
            if ( (**(_DWORD **)v82 & 0x20) != 0 && *(_DWORD *)(*(_QWORD *)v82 + 84LL) >= (unsigned int)v13 )
            {
              ++*(_DWORD *)(*(_QWORD *)v82 + 84LL);
            }
            if ( *(_QWORD *)(v87 + 64) == *(_QWORD *)(*(_QWORD *)v82 + 16LL) )
            {
              v65 = *(_DWORD *)(v87 + 72);
              if ( v65 >= v13 )
              {
                *(_DWORD *)(v87 + 72) = v65 + 1;
              }
            }
            v66 = v87;
            if ( *(_QWORD *)(v87 + 80) == *(_QWORD *)(*(_QWORD *)v82 + 16LL) )
            {
              v67 = *(_DWORD *)(v87 + 88);
              if ( v67 >= v13 )
              {
                *(_DWORD *)(v87 + 88) = v67 + 1;
                if ( v67 == v13 )
                {
                  v68 = *(_DWORD *)(v66 + 92);
                  if ( (v68 & 1) != 0 )
                  {
                    xxxMNSetGapState(*(struct tagWND **)(v66 + 80), v67, v68, 0);
                  }
                }
              }
            }
            AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v90);
          }
        }
        v25 = Win32HMThreadLockBase<tagCURSOR,1,1>::ManualUnlock<void>(&BugCheckParameter3, v24);
        v81 = 0LL;
        if ( v25 == *v79 )
        {
          goto LABEL_22;
        }
        v26 = (__int64 *)gSmartObjNullRef;
        if ( v79 != (__int64 *)gSmartObjNullRef )
        {
          if ( !--*((_DWORD *)v79 + 2) && *((_BYTE *)v79 + 12) )
          {
            v54 = v79;
            CurrentWin32kStackRefLookAside = GetCurrentWin32kStackRefLookAside();
            Win32FreeToPagedLookasideList((__int64)CurrentWin32kStackRefLookAside, (__int64)v54);
          }
          v26 = (__int64 *)gSmartObjNullRef;
        }
        if ( v25 )
        {
          v79 = *(__int64 **)(v25 + 152);
          ++*((_DWORD *)v79 + 2);
        }
        else
        {
          v79 = v26;
        }
        if ( !v81 )
        {
LABEL_22:
          if ( !*v79 )
          {
            Win32HMOptionalThreadLock<tagHOOK>::~Win32HMOptionalThreadLock<tagHOOK>(&BugCheckParameter3);
            SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>((__int64 *)&v79, v69);
            SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>((__int64 *)&v82, v70);
LABEL_48:
            SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>(&v84, v35);
            return v10;
          }
        }
        ++*(_DWORD *)(*(_QWORD *)(*v79 + 40) + 44LL);
        if ( v20 )
        {
          v27 = *v79;
          v61 = *(_QWORD *)(*v79 + 88)
              + 96LL * (unsigned int)(*(_DWORD *)(*(_QWORD *)(*v79 + 40) + 44LL) - 1)
              - (_QWORD)v20;
          if ( v61 )
          {
            memmove(
              v20[12],
              *v20,
              **(_QWORD **)(*v79 + 88)
            + 112LL * (unsigned int)(*(_DWORD *)(*(_QWORD *)(*v79 + 40) + 44LL) - 1)
            - (_QWORD)*v20);
            memmove(v20 + 12, v20, v61);
            v27 = (unsigned __int128)(((__int64)v20 - *(_QWORD *)(*v79 + 88) + 96) * (__int128)0x2AAAAAAAAAAAAAABLL) >> 64;
            v29 = ((__int64)v20 - *(_QWORD *)(*v79 + 88) + 96) / 96;
            while ( (unsigned int)v29 < *(_DWORD *)(*(_QWORD *)(*v79 + 40) + 44LL) )
            {
              v28 = 96LL * (int)v29;
              *(_QWORD *)(v28 + *(_QWORD *)(*v79 + 88)) = *(_QWORD *)(*v79 + 96) + 112LL * (unsigned int)v29;
              v27 = *(_QWORD *)(*v79 + 88);
              LODWORD(v29) = v29 + 1;
              *(_QWORD *)(v27 + v28 + 8) = *(_QWORD *)(v28 + v27) - *(_QWORD *)(*(_QWORD *)(*v79 + 24) + 16LL);
            }
          }
        }
        else
        {
          v27 = 96LL * *(unsigned int *)(*(_QWORD *)(*v79 + 40) + 44LL);
          v20 = (int **)(v27 + *(_QWORD *)(*v79 + 88) - 96LL);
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
        v30 = (struct tagMENU *)v81;
        if ( !v81 )
        {
          v30 = (struct tagMENU *)*v79;
        }
        if ( (unsigned int)MNIsUAHMenu(v30, v27) )
        {
          *(_OWORD *)((char *)v20 + 52) = 0LL;
          *(_OWORD *)((char *)v20 + 68) = 0LL;
        }
        if ( (unsigned int)SetLPITEMInfoNoRedraw((struct tagMENU ***)&v79, (__int64 *)v20, v21, a5, &v94) )
        {
          if ( !v94 )
          {
            goto LABEL_33;
          }
          v41 = (__int64)v81;
          if ( !v81 )
          {
            v41 = *v79;
          }
          v42 = PtiCurrent();
          BugCheckParameter3 = *((_QWORD *)v42 + 57);
          *((_QWORD *)v42 + 57) = &BugCheckParameter3;
          v89 = v41;
          if ( v41 )
          {
            HMLockObject(v41);
          }
          xxxRedrawForSetLPITEMInfo(&v79, (__int64 *)v20);
          v44 = Win32HMThreadLockBase<tagCURSOR,1,1>::ManualUnlock<void>(&BugCheckParameter3, v43);
          v81 = 0LL;
          if ( v44 != *v79 )
          {
            SmartObjStackRefBase<tagMENU>::DecrementCountAndTryFree((__int64 *)&v79);
            if ( v44 )
            {
              v79 = *(__int64 **)(v44 + 152);
              ++*((_DWORD *)v79 + 2);
            }
            else
            {
              v79 = (__int64 *)gSmartObjNullRef;
            }
            v31 = v81;
            if ( v81 )
            {
              goto LABEL_35;
            }
          }
          if ( *v79 )
          {
LABEL_33:
            v31 = v81;
            if ( !v81 )
            {
              v31 = (_QWORD *)*v79;
            }
LABEL_35:
            v32 = (unsigned __int64)v20 - v31[11];
            if ( (v32 & 0x8000000000000000uLL) == 0LL
              && v32 < 96 * (unsigned __int64)*(unsigned int *)(v31[5] + 44LL)
              && (unsigned int)(v32 / 0x60) != -1
              && v32 == 96 * (v32 / 0x60) )
            {
              if ( (*(_DWORD *)(*(_QWORD *)(*v79 + 40) + 40LL) & 0x20) != 0
                || (v33 = **v20, (v33 & 0x2000) != 0) && (v33 & 4) == 0 )
              {
                **v20 |= 0x6000u;
                v78 = (__int64)v20[2];
                if ( v78 )
                {
                  MakeMenuRtoL(v78, 1u);
                }
              }
            }
            goto LABEL_41;
          }
        }
        else
        {
          if ( *(_QWORD *)v82 )
          {
            SmartObjStackRefBase<tagPOPUPMENU>::Init(v92, *(_QWORD *)v82);
            MNDeleteAdjustIndexes(v87, (__int64)v92, v13);
          }
          v74 = (__int64)v81;
          if ( !v81 )
          {
            v74 = *v79;
          }
          MNFreeItem(v74, v20, 1);
          v75 = 96 * *(_DWORD *)(*(_QWORD *)(*v79 + 40) + 44LL) + *(_DWORD *)(*v79 + 88) - (_DWORD)v20 - 96;
          if ( 96 * *(_DWORD *)(*(_QWORD *)(*v79 + 40) + 44LL) + *(_DWORD *)(*v79 + 88) - (_DWORD)v20 != 96 )
          {
            memmove(
              *v20,
              v20[12],
              (unsigned int)(112 * *(_DWORD *)(*(_QWORD *)(*v79 + 40) + 44LL)
                           + **(_DWORD **)(*v79 + 88)
                           - *((_DWORD *)v20 + 24)));
            memmove(v20, v20 + 12, v75);
            v76 = 0xAAAAAAAAAAAAAAABuLL * (((__int64)v20 - *(_QWORD *)(*v79 + 88)) >> 5);
            while ( (unsigned int)v76 < *(_DWORD *)(*(_QWORD *)(*v79 + 40) + 44LL) - 1 )
            {
              v77 = 96LL * (int)v76;
              *(_QWORD *)(v77 + *(_QWORD *)(*v79 + 88)) = *(_QWORD *)(*v79 + 96) + 112LL * (unsigned int)v76;
              LODWORD(v76) = v76 + 1;
              *(_QWORD *)(*(_QWORD *)(*v79 + 88) + v77 + 8) = *(_QWORD *)(v77 + *(_QWORD *)(*v79 + 88))
                                                            - *(_QWORD *)(*(_QWORD *)(*v79 + 24) + 16LL);
            }
          }
          --*(_DWORD *)(*(_QWORD *)(*v79 + 40) + 44LL);
        }
        v8 = 0;
LABEL_41:
        Win32HMOptionalThreadLock<tagHOOK>::~Win32HMOptionalThreadLock<tagHOOK>(&BugCheckParameter3);
        SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>((__int64 *)&v79, v34);
        v36 = PtiCurrent();
        if ( v82 != (_DWORD *)gSmartObjNullRef && !--v82[2] )
        {
          if ( *((_BYTE *)v82 + 12) )
          {
            v37 = (__int64)v82;
            v38 = GetCurrentWin32kStackRefLookAside();
            Win32FreeToPagedLookasideList((__int64)v38, v37);
          }
        }
        v39 = (_QWORD *)*((_QWORD *)v36 + 221);
        if ( v39 )
        {
          *((_QWORD *)v36 + 221) = *v39;
        }
        v10 = v8;
        goto LABEL_48;
      }
    }
  }
  SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>((__int64 *)&v79, v56);
  SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>((__int64 *)&v82, v59);
  SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>(&v84, v60);
  return 0LL;
}
