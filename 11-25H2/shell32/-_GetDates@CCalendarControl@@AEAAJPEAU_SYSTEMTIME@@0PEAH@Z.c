/*
 * XREFs of ?_GetDates@CCalendarControl@@AEAAJPEAU_SYSTEMTIME@@0PEAH@Z @ 0x180421FD8
 * Callers:
 *     ?_GetPropVariant@CCalendarControl@@AEAAJPEAUtagPROPVARIANT@@@Z @ 0x18042219C (-_GetPropVariant@CCalendarControl@@AEAAJPEAUtagPROPVARIANT@@@Z.c)
 *     ?_GetPropVariantRange@CCalendarControl@@AEAAJPEAUtagPROPVARIANT@@0PEAH@Z @ 0x18042227C (-_GetPropVariantRange@CCalendarControl@@AEAAJPEAUtagPROPVARIANT@@0PEAH@Z.c)
 *     ?v_Commit@CCalendarControl@@EEAAXXZ @ 0x180422B80 (-v_Commit@CCalendarControl@@EEAAXXZ.c)
 *     ?v_IsModified@CCalendarControl@@EEAAHXZ @ 0x180423210 (-v_IsModified@CCalendarControl@@EEAAHXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

__int64 __fastcall CCalendarControl::_GetDates(
        CCalendarControl *this,
        struct _SYSTEMTIME *a2,
        struct _SYSTEMTIME *a3,
        int *a4)
{
  bool v5; // cf
  bool v6; // zf
  HWND v7; // rcx
  unsigned int v11; // edi
  int v12; // r15d
  int v13; // ecx
  int v14; // eax
  struct _SYSTEMTIME v15; // xmm0
  LRESULT v16; // rax
  struct _SYSTEMTIME v17; // xmm1
  struct _SYSTEMTIME v18; // xmm0
  char *v19; // rax
  LPARAM lParam[4]; // [rsp+28h] [rbp-60h] BYREF

  v5 = *((_DWORD *)this + 34) == 0;
  v6 = *((_DWORD *)this + 34) == 1;
  v7 = (HWND)*((_QWORD *)this + 15);
  v11 = -2147467259;
  v12 = 0;
  if ( !v5 && !v6 )
  {
    memset(lParam, 0, sizeof(lParam));
    if ( v7 )
    {
      v16 = SendMessageW(v7, 0x1005u, 0LL, (LPARAM)lParam);
      v11 = v16 == 0 ? 0x80004005 : 0;
      if ( !v16 )
        goto LABEL_31;
      v17 = *(struct _SYSTEMTIME *)&lParam[2];
      v18 = *(struct _SYSTEMTIME *)lParam;
    }
    else
    {
      if ( !*((_DWORD *)this + 82) )
        goto LABEL_31;
      v19 = (char *)this + 336;
      v18 = (struct _SYSTEMTIME)*((_OWORD *)this + 21);
      if ( *((_DWORD *)this + 83) )
        v19 = (char *)this + 352;
      v17 = *(struct _SYSTEMTIME *)v19;
      v11 = 0;
    }
    *a2 = v18;
    if ( *((_DWORD *)this + 24) || *((_DWORD *)this + 34) > 1u )
    {
      *(_QWORD *)&a2->wHour = 0LL;
      v12 = 1;
    }
    if ( a3 )
    {
      *a3 = v17;
      if ( *((_DWORD *)this + 24) || *((_DWORD *)this + 34) > 1u )
      {
        *(_DWORD *)&a3->wHour = 3866647;
        *(_DWORD *)&a3->wSecond = 65470523;
      }
    }
    goto LABEL_31;
  }
  if ( !v7 )
  {
    if ( !*((_DWORD *)this + 82) )
      goto LABEL_31;
    *a2 = *((struct _SYSTEMTIME *)this + 21);
    goto LABEL_10;
  }
  v13 = SendMessageW(v7, 0x1001u, 0LL, (LPARAM)a2);
  if ( !v13 )
  {
LABEL_10:
    v11 = 0;
LABEL_11:
    if ( a3 )
    {
      if ( *((_DWORD *)this + 24) || !*((_DWORD *)this + 83) )
        v15 = *a2;
      else
        v15 = (struct _SYSTEMTIME)*((_OWORD *)this + 22);
      *a3 = v15;
    }
    goto LABEL_31;
  }
  v14 = 1;
  if ( v13 != 1 )
    v14 = -2147467259;
  v11 = v14;
  if ( v13 == 1 )
    goto LABEL_11;
LABEL_31:
  if ( a4 )
    *a4 = v12;
  return v11;
}
