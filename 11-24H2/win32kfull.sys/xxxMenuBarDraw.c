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
  __int64 v12; // rcx
  __int64 v13; // rdi
  struct tagTHREADINFO *v14; // rax
  unsigned int v15; // r15d
  unsigned int v16; // r14d
  __int64 v17; // rcx
  __int64 UserSessionState; // rax
  _DWORD *v19; // r8
  __int64 v20; // rcx
  __int64 v21; // rax
  BOOL v22; // eax
  __int64 v23; // rcx
  __int64 v24; // rcx
  __int64 v25; // rcx
  __int64 v26; // rcx
  __int64 v27; // rax
  __int64 v28; // rcx
  __int64 v29; // rdx
  __int64 v30; // rax
  struct tagMENU *v31; // rdx
  __int64 v32; // rbx
  __int64 v33; // rcx
  __int64 v34; // rdx
  struct tagTHREADINFO *v35; // rax
  __int64 v37; // [rsp+28h] [rbp-39h]
  ULONG_PTR BugCheckParameter3; // [rsp+38h] [rbp-29h] BYREF
  __int64 v39; // [rsp+40h] [rbp-21h]
  __int64 *v40[2]; // [rsp+48h] [rbp-19h] BYREF
  struct tagMENU *v41; // [rsp+58h] [rbp-9h]
  _DWORD v42[4]; // [rsp+60h] [rbp-1h] BYREF
  __int64 v43; // [rsp+70h] [rbp+Fh]
  int v44; // [rsp+78h] [rbp+17h]
  unsigned int v45; // [rsp+7Ch] [rbp+1Bh]
  int v46; // [rsp+80h] [rbp+1Fh]
  int v47; // [rsp+84h] [rbp+23h]
  __int64 v48; // [rsp+88h] [rbp+27h]
  int v49; // [rsp+C8h] [rbp+67h]

  SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(v40, (__int64)a2);
  v8 = a1[21];
  v49 = 0;
  v41 = 0LL;
  SmartObjStackRefBase<tagMENU>::operator=((__int64 *)v40, v8);
  if ( v41 || *v40[0] )
  {
    if ( (*(_BYTE *)(a1[5] + 16LL) & 0x40) != 0
      && *(_QWORD *)(a1[2] + 472LL) == *(_QWORD *)(W32GetUserSessionState(v10) + 20064)
      || (GetAppCompatFlags2(1024LL, v9) & 0x80u) != 0LL )
    {
      v12 = *v40[0];
      *(_DWORD *)(*(_QWORD *)(*v40[0] + 40) + 40LL) &= ~0x10u;
    }
    else
    {
      v12 = *v40[0];
      *(_DWORD *)(*(_QWORD *)(*v40[0] + 40) + 40LL) |= 0x10u;
    }
    v13 = (__int64)v41;
    if ( !v41 )
    {
      v13 = *v40[0];
    }
    v14 = PtiCurrent(v12, v9);
    Win32HM_LockIntoThread<0>((__int64)v14, v13, &BugCheckParameter3);
    *(_DWORD *)(*(_QWORD *)(v13 + 40) + 40LL) |= 0x200u;
    v15 = GetCaptionHeight((__int64)a1) + a4;
    v16 = *(_DWORD *)(a1[5] + 96LL) + -2 * a3 - *(_DWORD *)(a1[5] + 88LL);
    if ( a1 != *(_QWORD **)(*v40[0] + 80) || !*(_DWORD *)(*v40[0] + 64) || !*(_DWORD *)(*v40[0] + 68) )
    {
      xxxMenuBarCompute(v40, (__int64)a1, v15, a3, *(_DWORD *)(a1[5] + 96LL) + -2 * a3 - *(_DWORD *)(a1[5] + 88LL));
    }
    v17 = *v40[0];
    if ( *(_DWORD *)(*v40[0] + 64) > v16
      || (v17 = v15 + *(_DWORD *)(*v40[0] + 68), (int)v17 > *(_DWORD *)(a1[5] + 100LL) - *(_DWORD *)(a1[5] + 92LL) - a4) )
    {
      UserSessionState = W32GetUserSessionState(v17);
      GreLockVisRgn(*(_QWORD *)(*(_QWORD *)(UserSessionState + 44480) + 48LL));
      v19 = (_DWORD *)a1[5];
      v49 = 1;
      LODWORD(v37) = v19[25] - a4;
      GreIntersectVisRect((__int64)a2, (unsigned int)(v19[22] + a3), (unsigned int)v19[23], a3 + v19[22] + v16, v37);
      v21 = W32GetUserSessionState(v20);
      GreUnlockVisRgn(*(_QWORD *)(*(_QWORD *)(v21 + 44480) + 48LL));
    }
    v22 = MNIsFlatMenu(v17);
    v42[0] = a3;
    v42[1] = v15;
    v42[2] = *(_DWORD *)(*v40[0] + 64);
    v42[3] = *(_DWORD *)(*v40[0] + 68);
    v23 = *(_QWORD *)(*v40[0] + 40);
    if ( *(_QWORD *)(v23 + 24) )
    {
      v24 = *(_QWORD *)(*(_QWORD *)(*v40[0] + 40) + 24LL);
    }
    else if ( v22 )
    {
      v24 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v23) + 21056) + 4936LL);
    }
    else
    {
      v24 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v23) + 21056) + 4728LL);
    }
    v43 = v24;
    v44 = a3;
    v25 = *v40[0];
    v47 = 1;
    v45 = v15 + *(_DWORD *)(v25 + 68);
    v26 = a1[5];
    v46 = *(_DWORD *)(*v40[0] + 64);
    if ( (*(_BYTE *)(v26 + 25) & 3) == 0 || (*(_BYTE *)(v26 + 20) & 8) != 0 )
    {
      v27 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v26) + 21056) + 4744LL);
    }
    else
    {
      v27 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v26) + 21056) + 4816LL);
    }
    v48 = v27;
    GrePolyPatBlt(a2, 15728673, (struct _POLYPATBLT *)v42, 2);
    v28 = a1[5];
    if ( (*(_BYTE *)(v28 + 25) & 3) == 0 || (*(_BYTE *)(v28 + 20) & 8) != 0 )
    {
      v29 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v28) + 21056) + 4744LL);
    }
    else
    {
      v29 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v28) + 21056) + 4816LL);
    }
    v30 = GreSelectBrush((__int64)a2, v29);
    v31 = v41;
    v32 = v30;
    if ( !v41 )
    {
      v31 = (struct tagMENU *)*v40[0];
    }
    xxxMenuDraw(a2, v31, 0LL);
    GreSelectBrush((__int64)a2, v32);
    if ( v49 )
    {
      RecalcDCVisRgn((__int64)a2);
    }
    v11 = *(_DWORD *)(*v40[0] + 68) + 1;
    v33 = v39;
    v34 = *(_QWORD *)(v39 + 40);
    *(_DWORD *)(v34 + 40) &= ~0x200u;
    v35 = PtiCurrent(v33, v34);
    Win32HM_UnlockFromThread<0>((ULONG_PTR)v35, &BugCheckParameter3);
  }
  else
  {
    v11 = 1;
  }
  SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>((__int64 *)v40, v9);
  return v11;
}
