/*
 * XREFs of ?GetCount@CWindowPropStore@@UEAAJPEAK@Z @ 0x180189B00
 * Callers:
 *     ?GetAt@CWindowPropStore@@UEAAJKPEAU_tagpropertykey@@@Z @ 0x180189A70 (-GetAt@CWindowPropStore@@UEAAJKPEAU_tagpropertykey@@@Z.c)
 * Callees:
 *     DSA_Create @ 0x180037588 (DSA_Create.c)
 *     DSA_Destroy @ 0x180038664 (DSA_Destroy.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

__int64 __fastcall CWindowPropStore::GetCount(CWindowPropStore *this, unsigned int *a2)
{
  _RTL_CRITICAL_SECTION *v2; // rsi
  unsigned int v4; // edi
  int v6; // r14d
  __int64 v7; // rbx
  unsigned int *v9; // rax
  LPARAM lParam; // [rsp+20h] [rbp-38h] BYREF

  v2 = (_RTL_CRITICAL_SECTION *)((char *)this + 56);
  v4 = 0;
  *a2 = 0;
  v6 = 0;
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 56));
  v7 = *((_QWORD *)this + 6);
  LeaveCriticalSection(v2);
  if ( v7 )
    goto LABEL_11;
  v6 = -2147467259;
  lParam = (LPARAM)DSA_Create(20, 8);
  if ( lParam )
  {
    if ( EnumPropsExW(*((HWND *)this + 3), (PROPENUMPROCEXW)CWindowPropStore::s_PropEnumProcEx, (LPARAM)&lParam) == 1 )
    {
      EnterCriticalSection(v2);
      if ( !*((_QWORD *)this + 6) )
      {
        *((_QWORD *)this + 6) = lParam;
        lParam = 0LL;
      }
      LeaveCriticalSection(v2);
      v6 = 0;
    }
    if ( lParam )
      DSA_Destroy((HDSA)lParam);
    if ( v6 >= 0 )
    {
LABEL_11:
      EnterCriticalSection(v2);
      v9 = (unsigned int *)*((_QWORD *)this + 6);
      if ( v9 )
        v4 = *v9;
      *a2 = v4;
      LeaveCriticalSection(v2);
    }
  }
  return (unsigned int)v6;
}
