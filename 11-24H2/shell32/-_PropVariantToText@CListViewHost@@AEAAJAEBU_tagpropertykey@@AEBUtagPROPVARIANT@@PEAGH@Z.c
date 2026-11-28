/*
 * XREFs of ?_PropVariantToText@CListViewHost@@AEAAJAEBU_tagpropertykey@@AEBUtagPROPVARIANT@@PEAGH@Z @ 0x18006DA80
 * Callers:
 *     ?_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z @ 0x18006C0A0 (-_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z.c)
 *     ?_GetDisplayInfo@CListViewHost@@AEAA_JPEAUtagLVDISPINFOW@@@Z @ 0x18006D0A0 (-_GetDisplayInfo@CListViewHost@@AEAA_JPEAUtagLVDISPINFOW@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

HRESULT __fastcall CListViewHost::_PropVariantToText(
        CListViewHost *this,
        const struct _tagpropertykey *a2,
        const struct tagPROPVARIANT *a3,
        unsigned __int16 *a4,
        DWORD cch)
{
  WCHAR *v5; // rdi
  __int64 v8; // rax
  __int64 v9; // rcx
  int v10; // ebp
  PROPDESC_FORMAT_FLAGS v11; // r8d
  HRESULT v12; // eax
  __int64 v14; // rcx
  WCHAR v15; // ax
  WCHAR *v16; // rax
  int v17; // edx
  PROPDESC_FORMAT_FLAGS pdfFlags; // [rsp+30h] [rbp-38h] BYREF

  v5 = a4;
  if ( a3->vt )
  {
    v8 = *(_QWORD *)&a2->fmtid.Data1 - PSGUID_FOLDER_COLUMNID;
    if ( *(_QWORD *)&a2->fmtid.Data1 == PSGUID_FOLDER_COLUMNID )
      v8 = *(_QWORD *)a2->fmtid.Data4 - 0x2319B0B80447F794LL;
    if ( v8 )
    {
      v9 = *((_QWORD *)this + 131);
      v10 = 0;
      pdfFlags = PDFF_DEFAULT;
      v11 = PDFF_DEFAULT;
      if ( v9 )
      {
        (*(void (__fastcall **)(__int64, const struct _tagpropertykey *, PROPDESC_FORMAT_FLAGS *))(*(_QWORD *)v9 + 256LL))(
          v9,
          a2,
          &pdfFlags);
        v11 = pdfFlags;
      }
      v12 = PSFormatForDisplay(a2, a3, v11, v5, cch);
      if ( v12 != -2147024774 )
        return v12;
      return v10;
    }
    else
    {
      return PropVariantToString(a3, a4, cch);
    }
  }
  else
  {
    v14 = (int)cch;
    if ( (unsigned __int64)((int)cch - 1LL) > 0x7FFFFFFE )
    {
      if ( cch )
        *a4 = 0;
      return -2147024809;
    }
    else
    {
      do
      {
        if ( !(2147483646LL - (int)cch + v14) )
          break;
        v15 = *(WCHAR *)((char *)v5 + (char *)&pszStart - (char *)a4);
        if ( !v15 )
          break;
        *v5++ = v15;
        --v14;
      }
      while ( v14 );
      v16 = v5 - 1;
      v17 = -2147024774;
      if ( v14 )
      {
        v16 = v5;
        v17 = 0;
      }
      *v16 = 0;
      return v17;
    }
  }
}
