/*
 * XREFs of ?DoVerb@?$IOleObjectImpl@VCShellFolderViewOC@@@ATL@@UEAAJJPEAUtagMSG@@PEAUIOleClientSite@@JPEAUHWND__@@PEBUtagRECT@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?DoVerbInPlaceActivate@?$IOleObjectImpl@VCShellFolderViewOC@@@ATL@@QEAAJPEBUtagRECT@@PEAUHWND__@@@Z
 *     ?DoVerbPrimary@?$IOleObjectImpl@VCShellFolderViewOC@@@ATL@@QEAAJPEBUtagRECT@@PEAUHWND__@@@Z
 *     ?DoVerbProperties@CComControlBase@ATL@@QEAAJPEBUtagRECT@@PEAUHWND__@@@Z
 *     ?InPlaceActivate@CComControlBase@ATL@@QEAAJJPEBUtagRECT@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall ATL::IOleObjectImpl<CShellFolderViewOC>::DoVerb(
        __int64 a1,
        const struct tagRECT *a2,
        __int64 a3,
        __int64 a4,
        int a5,
        HWND a6)
{
  __int64 v6; // rax
  bool v7; // cf
  int v8; // ecx
  __int64 v9; // r8
  int v10; // eax
  int v11; // eax
  __int64 v12; // rbx
  HWND v13; // rcx

  v6 = a1 - 264;
  v7 = a1 != 0;
  v8 = -2147467263;
  v9 = v6 & -(__int64)v7;
  switch ( (_DWORD)a2 )
  {
    case 0xFFFFFFF9:
      v10 = ATL::CComControlBase::DoVerbProperties((ATL::CComControlBase *)(v9 + 64), a2, a6);
      goto LABEL_23;
    case 0xFFFFFFFA:
      return 0;
    case 0xFFFFFFFB:
      v10 = ATL::IOleObjectImpl<CShellFolderViewOC>::DoVerbInPlaceActivate(
              v9 + 264,
              (__int64)a2,
              (const struct tagRECT *)v9);
      goto LABEL_23;
    case 0xFFFFFFFC:
      v8 = 0;
      if ( (*(_BYTE *)((v9 & -(__int64)(v9 != -264)) + 0xA8) & 8) == 0 )
      {
        v8 = ATL::CComControlBase::InPlaceActivate(
               (ATL::CComControlBase *)((v9 & -(__int64)(v9 != -264)) + 64),
               -4,
               (const struct tagRECT *)v9);
        if ( v8 >= 0 )
        {
          return 0;
        }
      }
      return (unsigned int)v8;
    case 0xFFFFFFFD:
      v12 = v9 & -(__int64)(v9 != -264);
      (*(void (__fastcall **)(__int64, const struct tagRECT *, __int64, __int64))(*(_QWORD *)(v12 + 0x118) + 48LL))(
        v12 + 280,
        a2,
        v9,
        a4);
      v13 = *(HWND *)(v12 + 184);
      if ( v13 )
      {
        ShowWindow(v13, 0);
      }
      return 0;
    case 0xFFFFFFFE:
      return 0;
    case 0xFFFFFFFF:
      v11 = ATL::CComControlBase::InPlaceActivate(
              (ATL::CComControlBase *)((v9 & -(__int64)(v9 != -264)) + 64),
              -1,
              (const struct tagRECT *)v9);
      v8 = 0;
      if ( v11 < 0 )
      {
        v8 = v11;
      }
      break;
    case 0:
      v10 = ATL::IOleObjectImpl<CShellFolderViewOC>::DoVerbPrimary(v9 + 264, a2, (struct tagRECT *)a6);
LABEL_23:
      v8 = v10;
      break;
  }
  return (unsigned int)v8;
}
