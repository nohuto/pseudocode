/*
 * XREFs of xxxMenuBarDraw
 * Callers:
 *     xxxDrawWindowFrame
 *     xxxDWP_DoNCActivate
 * Callees:
 *     ??$Win32HM_LockIntoThread@$0A@@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??$Win32HM_UnlockFromThread@$0A@@@YAPEAU_HEAD@@PEAUtagTHREADINFO@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??0?$SmartObjStackRef@UtagMENU@@@@QEAA@XZ
 *     ??1?$SmartObjStackRef@UtagMENU@@@@QEAA@XZ
 *     ??4?$SmartObjStackRefBase@UtagMENU@@@@IEAAAEAV0@QEAUtagMENU@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?RecalcDCVisRgn@@YAXPEAUHDC__@@@Z
 *     GetAppCompatFlags2
 *     GetCaptionHeight
 *     GrePolyPatBlt
 *     MNIsFlatMenu
 *     xxxMenuBarCompute
 *     xxxMenuDraw
 */

__int64 __fastcall xxxMenuBarDraw(_QWORD *a1, Gre::Base *a2, int a3, int a4)
{
  __int64 v8; // rdx
  __int64 v9; // rdx
  __int64 v10; // rcx
  unsigned int v11; // edi
  __int64 v12; // rdi
  struct tagTHREADINFO *v13; // rax
  unsigned int v14; // r15d
  unsigned int v15; // r14d
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 UserSessionState; // rax
  _DWORD *v19; // r8
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // rax
  BOOL v23; // eax
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // rcx
  __int64 v27; // rcx
  __int64 v28; // rcx
  __int64 v29; // rax
  __int64 v30; // rdx
  __int64 v31; // rcx
  __int64 v32; // rdx
  __int64 v33; // rax
  struct tagMENU *v34; // rdx
  __int64 v35; // rbx
  __int64 v36; // rdx
  struct tagTHREADINFO *v37; // rax
  __int64 v39; // [rsp+28h] [rbp-39h]
  ULONG_PTR BugCheckParameter3; // [rsp+38h] [rbp-29h] BYREF
  __int64 v41; // [rsp+40h] [rbp-21h]
  __int64 *v42[2]; // [rsp+48h] [rbp-19h] BYREF
  struct tagMENU *v43; // [rsp+58h] [rbp-9h]
  _DWORD v44[4]; // [rsp+60h] [rbp-1h] BYREF
  __int64 v45; // [rsp+70h] [rbp+Fh]
  int v46; // [rsp+78h] [rbp+17h]
  unsigned int v47; // [rsp+7Ch] [rbp+1Bh]
  int v48; // [rsp+80h] [rbp+1Fh]
  int v49; // [rsp+84h] [rbp+23h]
  __int64 v50; // [rsp+88h] [rbp+27h]
  int v51; // [rsp+C8h] [rbp+67h]

  SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(v42, (__int64)a2);
  v8 = a1[21];
  v51 = 0;
  v43 = 0LL;
  SmartObjStackRefBase<tagMENU>::operator=((__int64 *)v42, v8);
  if ( v43 || *v42[0] )
  {
    if ( (*(_BYTE *)(a1[5] + 16LL) & 0x40) != 0
      && *(_QWORD *)(a1[2] + 472LL) == *(_QWORD *)(W32GetUserSessionState(v10, v9) + 20064)
      || (GetAppCompatFlags2(1024LL, v9) & 0x80u) != 0LL )
    {
      *(_DWORD *)(*(_QWORD *)(*v42[0] + 40) + 40LL) &= ~0x10u;
    }
    else
    {
      *(_DWORD *)(*(_QWORD *)(*v42[0] + 40) + 40LL) |= 0x10u;
    }
    v12 = (__int64)v43;
    if ( !v43 )
    {
      v12 = *v42[0];
    }
    v13 = PtiCurrent();
    Win32HM_LockIntoThread<0>((__int64)v13, v12, &BugCheckParameter3);
    *(_DWORD *)(*(_QWORD *)(v12 + 40) + 40LL) |= 0x200u;
    v14 = GetCaptionHeight((__int64)a1) + a4;
    v15 = *(_DWORD *)(a1[5] + 96LL) + -2 * a3 - *(_DWORD *)(a1[5] + 88LL);
    v16 = *v42[0];
    if ( a1 != *(_QWORD **)(*v42[0] + 80) || !*(_DWORD *)(*v42[0] + 64) || !*(_DWORD *)(*v42[0] + 68) )
    {
      xxxMenuBarCompute(v42, (__int64)a1, v14, a3, *(_DWORD *)(a1[5] + 96LL) + -2 * a3 - *(_DWORD *)(a1[5] + 88LL));
    }
    v17 = *v42[0];
    if ( *(_DWORD *)(*v42[0] + 64) > v15
      || (v17 = v14 + *(_DWORD *)(*v42[0] + 68),
          v16 = (unsigned int)(*(_DWORD *)(a1[5] + 100LL) - *(_DWORD *)(a1[5] + 92LL) - a4),
          (int)v17 > (int)v16) )
    {
      UserSessionState = W32GetUserSessionState(v17, v16);
      GreLockVisRgn(*(_QWORD *)(*(_QWORD *)(UserSessionState + 44480) + 48LL));
      v19 = (_DWORD *)a1[5];
      v51 = 1;
      LODWORD(v39) = v19[25] - a4;
      GreIntersectVisRect((__int64)a2, (unsigned int)(v19[22] + a3), (unsigned int)v19[23], a3 + v19[22] + v15, v39);
      v22 = W32GetUserSessionState(v21, v20);
      GreUnlockVisRgn(*(_QWORD *)(*(_QWORD *)(v22 + 44480) + 48LL));
    }
    v23 = MNIsFlatMenu(v17, v16);
    v44[0] = a3;
    v44[1] = v14;
    v44[2] = *(_DWORD *)(*v42[0] + 64);
    v44[3] = *(_DWORD *)(*v42[0] + 68);
    v24 = *v42[0];
    v25 = *(_QWORD *)(*v42[0] + 40);
    if ( *(_QWORD *)(v25 + 24) )
    {
      v26 = *(_QWORD *)(*(_QWORD *)(*v42[0] + 40) + 24LL);
    }
    else if ( v23 )
    {
      v26 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v25, v24) + 21056) + 4936LL);
    }
    else
    {
      v26 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v25, v24) + 21056) + 4728LL);
    }
    v45 = v26;
    v46 = a3;
    v27 = *v42[0];
    v49 = 1;
    v47 = v14 + *(_DWORD *)(v27 + 68);
    v28 = a1[5];
    v48 = *(_DWORD *)(*v42[0] + 64);
    if ( (*(_BYTE *)(v28 + 25) & 3) == 0 || (*(_BYTE *)(v28 + 20) & 8) != 0 )
    {
      v29 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v28, v24) + 21056) + 4744LL);
    }
    else
    {
      v29 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v28, v24) + 21056) + 4816LL);
    }
    v50 = v29;
    GrePolyPatBlt(a2, 15728673, (struct _POLYPATBLT *)v44, 2);
    v31 = a1[5];
    if ( (*(_BYTE *)(v31 + 25) & 3) == 0 || (*(_BYTE *)(v31 + 20) & 8) != 0 )
    {
      v32 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v31, v30) + 21056) + 4744LL);
    }
    else
    {
      v32 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v31, v30) + 21056) + 4816LL);
    }
    v33 = GreSelectBrush((__int64)a2, v32);
    v34 = v43;
    v35 = v33;
    if ( !v43 )
    {
      v34 = (struct tagMENU *)*v42[0];
    }
    xxxMenuDraw(a2, v34, 0LL);
    GreSelectBrush((__int64)a2, v35);
    if ( v51 )
    {
      RecalcDCVisRgn((__int64)a2, v36);
    }
    v11 = *(_DWORD *)(*v42[0] + 68) + 1;
    *(_DWORD *)(*(_QWORD *)(v41 + 40) + 40LL) &= ~0x200u;
    v37 = PtiCurrent();
    Win32HM_UnlockFromThread<0>((ULONG_PTR)v37, &BugCheckParameter3);
  }
  else
  {
    v11 = 1;
  }
  SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>((__int64 *)v42, v9);
  return v11;
}
