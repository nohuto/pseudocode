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
  __int64 v6; // rcx
  __int64 v7; // rcx
  LONG *p_lfWeight; // rbx
  int v9; // esi
  __int64 v11; // rcx
  int v12; // eax
  __int64 v13; // [rsp+28h] [rbp-20h]
  __int64 v14; // [rsp+30h] [rbp-18h]

  memset_0(retstr, 0, sizeof(struct tagLOGFONTW));
  LODWORD(v14) = 0;
  LODWORD(v13) = 92;
  retstr->lfCharSet = *(_BYTE *)(W32GetUserSessionState(v6) + 15075);
  FastGetProfileValue((__int64)a2, 23LL, a3, 0LL, (__int64)retstr, v13, v14);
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
  retstr->lfHeight = (retstr->lfHeight * *(unsigned __int16 *)(*(_QWORD *)(W32GetUserSessionState(v7) + 21056) + 6998LL)
                    + 36)
                   / -72;
LABEL_5:
  p_lfWeight = &retstr->lfWeight;
  v9 = 700;
  if ( !retstr->lfWeight )
  {
    v12 = 400;
    if ( a3 == 139 )
    {
      v12 = 700;
    }
    *p_lfWeight = v12;
  }
  *(_WORD *)&retstr->lfOutPrecision = 0;
  retstr->lfQuality = 0;
  if ( !ValidateExternalLogFont((__int64)retstr) )
  {
    memset_0(retstr, 0, sizeof(struct tagLOGFONTW));
    retstr->lfCharSet = *(_BYTE *)(W32GetUserSessionState(v11) + 15075);
    wcscpy(retstr->lfFaceName, L"MS Shell Dlg");
    retstr->lfHeight = 8;
    retstr->lfHeight = (8 * *(unsigned __int16 *)(*(_QWORD *)(W32GetUserSessionState(aMsShellDlg[12]) + 21056) + 6998LL)
                      + 36)
                     / -72;
    if ( a3 != 139 )
    {
      v9 = 400;
    }
    *p_lfWeight = v9;
    *(_WORD *)&retstr->lfOutPrecision = 0;
    retstr->lfQuality = 0;
  }
  return retstr;
}
