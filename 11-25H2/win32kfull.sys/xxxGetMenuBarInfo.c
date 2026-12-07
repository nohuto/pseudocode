/*
 * XREFs of xxxGetMenuBarInfo
 * Callers:
 *     NtUserGetMenuBarInfo
 * Callees:
 *     ??0?$SmartObjStackRef@UtagMENU@@@@QEAA@XZ
 *     ??1?$SmartObjStackRef@UtagMENU@@@@QEAA@XZ
 *     ??1?$SmartObjStackRefBase@UtagPOPUPMENU@@@@IEAA@XZ
 *     ??4?$SmartObjStackRefBase@UtagMENU@@@@IEAAAEAV0@QEAUtagMENU@@@Z
 *     ??4?$SmartObjStackRefBase@UtagPOPUPMENU@@@@IEAAAEAV0@QEAUtagPOPUPMENU@@@Z
 *     ??B?$SmartObjStackRef@UtagMENU@@@@QEBA_NXZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     _HasCaptionIcon
 *     GetDpiDependentMetric
 *     GetThreadpGlobalPopupMenu
 *     GetWindowBordersForDpi
 *     GetWindowDpiLastNotify
 *     safe_cast_fnid_to_PMENUWND
 *     UserSetLastError
 *     xxxGetSysMenu
 *     xxxSendTransformableMessageTimeout
 */

__int64 __fastcall xxxGetMenuBarInfo(struct tagWND *a1, __int64 a2, int a3, __int64 a4)
{
  __int64 v5; // r14
  int v7; // r12d
  struct tagTHREADINFO *v8; // rax
  __int64 v9; // rdi
  __int64 v10; // rdx
  int v11; // ecx
  unsigned int WindowDpiLastNotify; // r15d
  __int64 SysMenu; // rax
  __int64 v14; // r8
  __int64 v15; // r9
  int v16; // r12d
  __int64 v17; // rax
  __int64 v18; // rax
  __int64 v19; // rdx
  __int64 v20; // rdx
  __int64 v22; // r8
  __int64 v23; // r9
  int WindowBordersForDpi; // r8d
  __int64 v25; // rax
  int v26; // ecx
  __int64 v27; // rax
  __int64 v28; // rcx
  int v29; // eax
  __int64 ThreadpGlobalPopupMenu; // rax
  __int64 v31; // rdx
  __int64 v32; // rax
  __int64 v33; // rdx
  __int64 v34; // r8
  __int64 v35; // r9
  __int64 v36; // rcx
  int v37; // ecx
  int v38; // edx
  unsigned __int64 v39; // r15
  __int64 v40; // rax
  int v41; // edx
  __int64 v42; // rax
  __int64 *v43; // rcx
  int v44; // eax
  __int64 v45; // rdx
  __int64 v46; // r8
  __int64 v47; // r9
  __int64 v48; // rcx
  int v49; // ecx
  int v50; // edx
  int v51; // edx
  __int64 v52; // rax
  __int64 v53; // rax
  __int64 v54; // r8
  __int64 v55; // rax
  __int64 *v56; // [rsp+50h] [rbp-30h] BYREF
  __int64 v57; // [rsp+58h] [rbp-28h] BYREF
  __int64 v58[2]; // [rsp+60h] [rbp-20h] BYREF
  __int64 v59; // [rsp+70h] [rbp-10h]

  v5 = a3;
  v7 = a2;
  SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(v58, a2);
  v8 = PtiCurrent();
  v56 = (__int64 *)gSmartObjNullRef;
  v57 = *((_QWORD *)v8 + 221);
  *((_QWORD *)v8 + 221) = &v57;
  if ( *(_DWORD *)a4 == 48 )
  {
    v9 = 0LL;
    *(_OWORD *)(a4 + 4) = 0LL;
    *(_DWORD *)(a4 + 40) &= 0xFFFFFFFC;
    *(_QWORD *)(a4 + 24) = 0LL;
    *(_QWORD *)(a4 + 32) = 0LL;
    v10 = *((_QWORD *)a1 + 5);
    v11 = *(_DWORD *)(v10 + 288) & 0xF;
    if ( v11 == 3 )
    {
      WindowDpiLastNotify = (*(_DWORD *)(v10 + 288) >> 8) & 0x1FF;
    }
    else if ( (*(_DWORD *)(v10 + 232) & 0x400) != 0 )
    {
      WindowDpiLastNotify = GetWindowDpiLastNotify((__int64)a1);
    }
    else if ( !v11
           && (v32 = *(_QWORD *)(*((_QWORD *)a1 + 2) + 496LL)) != 0
           && (*(_DWORD *)(**(_QWORD **)(v32 + 8) + 64LL) & 1) != 0 )
    {
      WindowDpiLastNotify = 96;
    }
    else
    {
      WindowDpiLastNotify = *(unsigned __int16 *)(*(_QWORD *)(*((_QWORD *)a1 + 2) + 464LL) + 272LL);
    }
    switch ( v7 )
    {
      case -3:
        if ( (*(_BYTE *)(v10 + 31) & 0x40) == 0 )
        {
          v10 = *((_QWORD *)a1 + 21);
          if ( v10 )
          {
            v59 = 0LL;
            SmartObjStackRefBase<tagMENU>::operator=(v58, v10);
            if ( (v59 || *(_QWORD *)v58[0])
              && (int)v5 >= 0
              && (unsigned int)v5 <= *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v58[0] + 40LL) + 44LL) )
            {
              *(_QWORD *)(a4 + 24) = **(_QWORD **)v58[0];
              if ( *(_DWORD *)(*(_QWORD *)v58[0] + 64LL) && *(_DWORD *)(*(_QWORD *)v58[0] + 68LL) )
              {
                if ( (_DWORD)v5 )
                {
                  v33 = *((_QWORD *)a1 + 5);
                  v34 = 96 * v5;
                  v35 = *(_QWORD *)(*(_QWORD *)v58[0] + 88LL);
                  v36 = *(_QWORD *)(96 * v5 + v35 - 96);
                  if ( (*(_BYTE *)(v33 + 26) & 0x40) != 0 )
                  {
                    v37 = *(_DWORD *)(v33 + 96) - *(_DWORD *)(v36 + 64);
                    *(_DWORD *)(a4 + 12) = v37;
                    *(_DWORD *)(a4 + 4) = v37 - *(_DWORD *)(*(_QWORD *)(v34 + v35 - 96) + 72LL);
                  }
                  else
                  {
                    v41 = *(_DWORD *)(v36 + 64) + *(_DWORD *)(v33 + 88);
                    *(_DWORD *)(a4 + 4) = v41;
                    *(_DWORD *)(a4 + 12) = v41 + *(_DWORD *)(*(_QWORD *)(v34 + v35 - 96) + 72LL);
                  }
                  v38 = *(_DWORD *)(*((_QWORD *)a1 + 5) + 92LL) + *(_DWORD *)(*(_QWORD *)(v34 + v35 - 96) + 68LL);
                  *(_DWORD *)(a4 + 8) = v38;
                  v29 = v38 + *(_DWORD *)(*(_QWORD *)(v34 + v35 - 96) + 76LL);
                }
                else
                {
                  WindowBordersForDpi = GetWindowBordersForDpi(
                                          *(_DWORD *)(*((_QWORD *)a1 + 5) + 28LL),
                                          *(unsigned int *)(*((_QWORD *)a1 + 5) + 24LL),
                                          v22,
                                          v23,
                                          WindowDpiLastNotify);
                  v25 = *((_QWORD *)a1 + 5);
                  if ( (*(_BYTE *)(v25 + 26) & 0x40) != 0 )
                  {
                    *(_DWORD *)(a4 + 12) = *(_DWORD *)(v25 + 96) - WindowBordersForDpi;
                    *(_DWORD *)(a4 + 4) = *(_DWORD *)(a4 + 12) - *(_DWORD *)(*(_QWORD *)v58[0] + 64LL);
                  }
                  else
                  {
                    v26 = *(_DWORD *)(v25 + 88);
                    v27 = v58[0];
                    *(_DWORD *)(a4 + 4) = WindowBordersForDpi + v26;
                    *(_DWORD *)(a4 + 12) = *(_DWORD *)(a4 + 4) + *(_DWORD *)(*(_QWORD *)v27 + 64LL);
                  }
                  *(_DWORD *)(a4 + 8) = WindowBordersForDpi + *(_DWORD *)(*((_QWORD *)a1 + 5) + 92LL);
                  v28 = *((_QWORD *)a1 + 5);
                  if ( (*(_BYTE *)(v28 + 16) & 8) != 0 )
                  {
                    *(_DWORD *)(a4 + 8) += GetDpiDependentMetric(
                                             ((*(char *)(v28 + 24) >> 7) & 0x14u) + 2,
                                             WindowDpiLastNotify);
                  }
                  v29 = *(_DWORD *)(a4 + 8) + *(_DWORD *)(*(_QWORD *)v58[0] + 68LL);
                }
                *(_DWORD *)(a4 + 16) = v29;
              }
              ThreadpGlobalPopupMenu = GetThreadpGlobalPopupMenu(*((_QWORD *)a1 + 2));
              SmartObjStackRefBase<tagPOPUPMENU>::operator=((__int64 *)&v56, ThreadpGlobalPopupMenu);
              if ( !*v56 || (*(_DWORD *)*v56 & 2) == 0 || (*(_DWORD *)*v56 & 4) != 0 )
              {
                goto LABEL_17;
              }
              goto LABEL_64;
            }
          }
        }
        break;
      case -1:
        if ( (*(_BYTE *)(v10 + 30) & 8) != 0 )
        {
          SysMenu = xxxGetSysMenu(a1, 0LL);
          v59 = 0LL;
          SmartObjStackRefBase<tagMENU>::operator=(v58, SysMenu);
          if ( (v59 || *(_QWORD *)v58[0])
            && (int)v5 >= 0
            && (unsigned int)v5 <= *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v58[0] + 40LL) + 44LL) )
          {
            *(_QWORD *)(a4 + 24) = **(_QWORD **)v58[0];
            if ( (unsigned int)HasCaptionIcon((__int64)a1) )
            {
              v16 = GetWindowBordersForDpi(
                      *(_DWORD *)(*((_QWORD *)a1 + 5) + 28LL),
                      *(unsigned int *)(*((_QWORD *)a1 + 5) + 24LL),
                      v14,
                      v15,
                      WindowDpiLastNotify);
              v17 = *((_QWORD *)a1 + 5);
              if ( (*(_BYTE *)(v17 + 26) & 0x40) != 0 )
              {
                *(_DWORD *)(a4 + 12) = *(_DWORD *)(v17 + 96) - v16;
                *(_DWORD *)(a4 + 4) = *(_DWORD *)(a4 + 12)
                                    - GetDpiDependentMetric(
                                        ((*(char *)(*((_QWORD *)a1 + 5) + 24LL) >> 7) & 0xBu) + 12,
                                        WindowDpiLastNotify);
              }
              else
              {
                *(_DWORD *)(a4 + 4) = v16 + *(_DWORD *)(v17 + 88);
                *(_DWORD *)(a4 + 12) = *(_DWORD *)(a4 + 4)
                                     + GetDpiDependentMetric(
                                         ((*(char *)(*((_QWORD *)a1 + 5) + 24LL) >> 7) & 0xBu) + 12,
                                         WindowDpiLastNotify);
              }
              *(_DWORD *)(a4 + 8) = v16 + *(_DWORD *)(*((_QWORD *)a1 + 5) + 92LL);
              *(_DWORD *)(a4 + 16) = *(_DWORD *)(a4 + 8)
                                   + GetDpiDependentMetric(
                                       ((*(char *)(*((_QWORD *)a1 + 5) + 24LL) >> 7) & 0xBu) + 13,
                                       WindowDpiLastNotify);
            }
            v18 = GetThreadpGlobalPopupMenu(*((_QWORD *)a1 + 2));
            SmartObjStackRefBase<tagPOPUPMENU>::operator=((__int64 *)&v56, v18);
            if ( !*v56 || (*(_DWORD *)*v56 & 2) == 0 || (*(_DWORD *)*v56 & 4) == 0 )
            {
              goto LABEL_17;
            }
LABEL_64:
            if ( *(struct tagWND **)(*v56 + 8) != a1 )
            {
              goto LABEL_17;
            }
            v44 = *(_DWORD *)(a4 + 40) | 1;
            *(_DWORD *)(a4 + 40) = v44;
            if ( !(_DWORD)v5 )
            {
LABEL_66:
              *(_DWORD *)(a4 + 40) = v44 | 2;
              goto LABEL_17;
            }
            v19 = *(_QWORD *)(*v56 + 64);
            if ( *(_DWORD *)(v19 + 80) != (_DWORD)v5 - 1 )
            {
LABEL_17:
              SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>((__int64 *)&v56, v19);
              SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>(v58, v20);
              return 1LL;
            }
            v42 = (__int64)v56;
            *(_DWORD *)(a4 + 40) |= 2u;
            if ( !*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v42 + 64LL) + 24LL) )
            {
LABEL_61:
              *(_QWORD *)(a4 + 32) = v9;
              goto LABEL_17;
            }
            v43 = *(__int64 **)(*(_QWORD *)(*v56 + 64) + 24LL);
LABEL_60:
            v9 = *v43;
            goto LABEL_61;
          }
        }
        break;
      case -4:
        v39 = xxxSendTransformableMessageTimeout((const struct tagTHREADINFO **)a1, 481LL, 0LL, 0LL, 0, 0, 0LL, 1, 1);
        v40 = ValidateHmenu(v39, 1LL);
        v59 = 0LL;
        SmartObjStackRefBase<tagMENU>::operator=(v58, v40);
        if ( SmartObjStackRef<tagMENU>::operator bool((__int64)v58)
          && (int)v5 >= 0
          && (unsigned int)v5 <= *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v58[0] + 40LL) + 44LL) )
        {
          *(_QWORD *)(a4 + 24) = v39;
          if ( (_DWORD)v5 )
          {
            v45 = *((_QWORD *)a1 + 5);
            v46 = 96 * v5;
            v47 = *(_QWORD *)(*(_QWORD *)v58[0] + 88LL);
            v48 = *(_QWORD *)(96 * v5 + v47 - 96);
            if ( (*(_BYTE *)(v45 + 26) & 0x40) != 0 )
            {
              v49 = *(_DWORD *)(v45 + 112) - *(_DWORD *)(v48 + 64);
              *(_DWORD *)(a4 + 12) = v49;
              *(_DWORD *)(a4 + 4) = v49 - *(_DWORD *)(*(_QWORD *)(v46 + v47 - 96) + 72LL);
            }
            else
            {
              v50 = *(_DWORD *)(v48 + 64) + *(_DWORD *)(v45 + 104);
              *(_DWORD *)(a4 + 4) = v50;
              *(_DWORD *)(a4 + 12) = v50 + *(_DWORD *)(*(_QWORD *)(v46 + v47 - 96) + 72LL);
            }
            v51 = *(_DWORD *)(*((_QWORD *)a1 + 5) + 108LL) + *(_DWORD *)(*(_QWORD *)(v46 + v47 - 96) + 68LL);
            *(_DWORD *)(a4 + 8) = v51;
            *(_DWORD *)(a4 + 16) = v51 + *(_DWORD *)(*(_QWORD *)(v46 + v47 - 96) + 76LL);
          }
          else
          {
            *(_OWORD *)(a4 + 4) = *(_OWORD *)(*((_QWORD *)a1 + 5) + 104LL);
          }
          v52 = safe_cast_fnid_to_PMENUWND((__int64)a1);
          if ( !v52 )
          {
            goto LABEL_17;
          }
          SmartObjStackRefBase<tagPOPUPMENU>::operator=((__int64 *)&v56, *(_QWORD *)(v52 + 8));
          if ( !*v56 )
          {
            goto LABEL_17;
          }
          v53 = GetThreadpGlobalPopupMenu(*((_QWORD *)a1 + 2));
          if ( *(_QWORD *)(v54 + 64) != v53 )
          {
            goto LABEL_17;
          }
          v44 = *(_DWORD *)(a4 + 40) | 1;
          *(_DWORD *)(a4 + 40) = v44;
          if ( !(_DWORD)v5 )
          {
            goto LABEL_66;
          }
          if ( (_DWORD)v5 != *(_DWORD *)(*v56 + 80) + 1 )
          {
            goto LABEL_17;
          }
          v55 = (__int64)v56;
          *(_DWORD *)(a4 + 40) |= 2u;
          if ( !*(_QWORD *)(*(_QWORD *)v55 + 24LL) )
          {
            goto LABEL_61;
          }
          v19 = *v56;
          v43 = *(__int64 **)(*v56 + 24);
          goto LABEL_60;
        }
        break;
    }
  }
  else
  {
    UserSetLastError(87);
  }
  SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>((__int64 *)&v56, v10);
  SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>(v58, v31);
  return 0LL;
}
