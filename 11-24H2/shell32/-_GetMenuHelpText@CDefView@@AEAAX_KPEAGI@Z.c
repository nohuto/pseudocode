/*
 * XREFs of ?_GetMenuHelpText@CDefView@@AEAAX_KPEAGI@Z @ 0x1802EEE68
 * Callers:
 *     ?_OnGetCommandString@CDVBackgrndHMENU@@MEAAJ_KIPEADI@Z @ 0x1801195E0 (-_OnGetCommandString@CDVBackgrndHMENU@@MEAAJ_KIPEADI@Z.c)
 * Callees:
 *     ?CanDo@@YAHH@Z @ 0x18003C6A0 (-CanDo@@YAHH@Z.c)
 *     ?GetUndoRedoText@@YAJPEAGIHH@Z @ 0x18003C7D8 (-GetUndoRedoText@@YAJPEAGIHH@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?SHMapCmdIDToHelpText@@YAJ_KIPEAUHINSTANCE__@@PEBUICIVERBTOIDMAP@@PEADI@Z @ 0x1802706AC (-SHMapCmdIDToHelpText@@YAJ_KIPEAUHINSTANCE__@@PEBUICIVERBTOIDMAP@@PEADI@Z.c)
 *     ?_GetCBText@CDefView@@AEAAX_KIIIPEAGI@Z @ 0x1802EE5D4 (-_GetCBText@CDefView@@AEAAX_KIIIPEAGI@Z.c)
 *     ContextMenu_GetCommandStringHelp @ 0x180536300 (ContextMenu_GetCommandStringHelp.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CDefView::_GetMenuHelpText(
        CDefView *this,
        const WCHAR *a2,
        unsigned __int16 **a3,
        unsigned int cwchBuf)
{
  __int64 v4; // rdi
  __int64 v8; // r8
  int v10; // edx
  __int64 v11; // r8
  __int64 v12; // rcx
  int v13; // r9d
  unsigned int v14; // [rsp+20h] [rbp-68h]
  __int128 v15; // [rsp+40h] [rbp-48h] BYREF
  int v16; // [rsp+50h] [rbp-38h]

  v4 = 0LL;
  *(_WORD *)a3 = 0;
  v8 = (unsigned int)((_DWORD)a2 - 30464);
  if ( (unsigned int)v8 <= 0x200 && *((_QWORD *)this + 82)
    || (unsigned int)((_DWORD)a2 - 30977) <= 0x1FE && *((_QWORD *)this + 83)
    || (unsigned int)((_DWORD)a2 - 31744) <= 0x2F && *((_QWORD *)this + 183) )
  {
    v10 = 30464;
    if ( (unsigned int)v8 > 0x200 )
    {
      if ( (unsigned int)((_DWORD)a2 - 30977) > 0x1FE )
      {
        if ( (unsigned int)((_DWORD)a2 - 31744) <= 0x2F )
        {
          v4 = *((_QWORD *)this + 183);
          v10 = 31744;
        }
      }
      else
      {
        v4 = *((_QWORD *)this + 83);
        v10 = 30977;
      }
    }
    else
    {
      v4 = *((_QWORD *)this + 82);
    }
    ContextMenu_GetCommandStringHelp(v4, (unsigned int)((_DWORD)a2 - v10), a3, cwchBuf);
    return;
  }
  if ( (unsigned int)((_DWORD)a2 - 29184) <= 0xFF && *((_QWORD *)this + 116) )
  {
    CDefView::_GetCBText(this, (__int16)a2, v8, 510LL, v14, a3, cwchBuf);
    return;
  }
  v11 = (unsigned int)((_DWORD)a2 - 31492);
  if ( (unsigned int)v11 > 0xFB )
  {
    v11 = (unsigned int)((_DWORD)a2 - 30211);
    if ( (unsigned int)v11 > 0x7C )
    {
      if ( (unsigned int)((_DWORD)a2 - 28672) > 0xFFF )
        return;
      if ( a2 == (const WCHAR *)28699 )
      {
        if ( (unsigned int)CanDo(1) )
        {
          v13 = 1;
LABEL_28:
          GetUndoRedoText((unsigned __int16 *)a3, cwchBuf, 2u, v13);
          return;
        }
      }
      else if ( a2 == (const WCHAR *)28704 && (unsigned int)CanDo(0) )
      {
        v13 = 0;
        goto LABEL_28;
      }
      SHMapCmdIDToHelpText(a2, 5, g_hinst, (const struct ICIVERBTOIDMAP *)&c_DefViewIDMAP, (char *)a3, cwchBuf);
      return;
    }
  }
  v12 = *((_QWORD *)this + 173);
  v16 = 0;
  v15 = 0LL;
  if ( (*(int (__fastcall **)(__int64, __int64, __int64, __int128 *))(*(_QWORD *)v12 + 208LL))(v12, 1LL, v11, &v15) >= 0 )
    (*(void (__fastcall **)(_QWORD, __int128 *, unsigned __int16 **, _QWORD))(**((_QWORD **)this + 173) + 136LL))(
      *((_QWORD *)this + 173),
      &v15,
      a3,
      cwchBuf);
}
