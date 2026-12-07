/*
 * XREFs of ?GetLogFontFromUserProfile@@YA?AUtagLOGFONTW@@PEAU_UNICODE_STRING@@I@Z
 * Callers:
 *     CreateFontFromUserProfile
 *     xxxSetNCFonts
 * Callees:
 *     memset_0
 *     ValidateExternalLogFont
 */

struct tagLOGFONTW *__fastcall GetLogFontFromUserProfile(
        struct tagLOGFONTW *__return_ptr retstr,
        struct _UNICODE_STRING *a2,
        unsigned int a3)
{
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // rcx
  LONG *p_lfWeight; // rbx
  int v11; // esi
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rdx
  int v16; // eax
  __int64 v17; // [rsp+28h] [rbp-20h]
  __int64 v18; // [rsp+30h] [rbp-18h]

  memset_0(retstr, 0, sizeof(struct tagLOGFONTW));
  LODWORD(v18) = 0;
  LODWORD(v17) = 92;
  retstr->lfCharSet = *(_BYTE *)(W32GetUserSessionState(v7, v6) + 15075);
  FastGetProfileValue((__int64)a2, 23LL, a3, 0LL, (__int64)retstr, v17, v18);
  if ( !retstr->lfFaceName[0] )
  {
    wcscpy(retstr->lfFaceName, L"MS Shell Dlg");
  }
  if ( retstr->lfHeight )
  {
    if ( retstr->lfHeight <= 0 )
    {
      goto LABEL_5;
    }
  }
  else
  {
    retstr->lfHeight = 8;
  }
  v8 = (unsigned int)((retstr->lfHeight
                     * *(unsigned __int16 *)(*(_QWORD *)(W32GetUserSessionState(v9, v8) + 21056) + 6998LL)
                     + 36)
                    / -72);
  retstr->lfHeight = v8;
LABEL_5:
  p_lfWeight = &retstr->lfWeight;
  v11 = 700;
  if ( !retstr->lfWeight )
  {
    v16 = 400;
    if ( a3 == 139 )
    {
      v16 = 700;
    }
    *p_lfWeight = v16;
  }
  *(_WORD *)&retstr->lfOutPrecision = 0;
  retstr->lfQuality = 0;
  if ( !ValidateExternalLogFont((__int64)retstr, v8) )
  {
    memset_0(retstr, 0, sizeof(struct tagLOGFONTW));
    retstr->lfCharSet = *(_BYTE *)(W32GetUserSessionState(v14, v13) + 15075);
    wcscpy(retstr->lfFaceName, L"MS Shell Dlg");
    retstr->lfHeight = 8;
    retstr->lfHeight = (8
                      * *(unsigned __int16 *)(*(_QWORD *)(W32GetUserSessionState(aMsShellDlg[12], v15) + 21056) + 6998LL)
                      + 36)
                     / -72;
    if ( a3 != 139 )
    {
      v11 = 400;
    }
    *p_lfWeight = v11;
    *(_WORD *)&retstr->lfOutPrecision = 0;
    retstr->lfQuality = 0;
  }
  return retstr;
}
