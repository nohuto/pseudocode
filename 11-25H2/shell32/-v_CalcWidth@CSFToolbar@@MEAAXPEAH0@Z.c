/*
 * XREFs of ?v_CalcWidth@CSFToolbar@@MEAAXPEAH0@Z @ 0x1805862D0
 * Callers:
 *     <none>
 * Callees:
 *     ImageList_GetIconSize @ 0x1801CE348 (ImageList_GetIconSize.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

void __fastcall CSFToolbar::v_CalcWidth(HWND *this, int *a2, int *a3)
{
  struct _IMAGELIST *v6; // rax
  int SystemMetrics; // ecx
  int v8; // eax
  int v9; // [rsp+20h] [rbp-28h] BYREF
  int cy; // [rsp+24h] [rbp-24h] BYREF

  v9 = 0;
  v6 = (struct _IMAGELIST *)SendMessageW(this[30], 0x431u, 0LL, 0LL);
  if ( v6 )
  {
    cy = 0;
    ImageList_GetIconSize(v6, &v9, &cy);
    if ( ((_DWORD)this[46] & 0x18000000) == 0x8000000 )
      SystemMetrics = 4 * GetSystemMetrics(45) + v9;
    else
      SystemMetrics = v9 + 20;
  }
  else
  {
    SystemMetrics = v9;
  }
  v8 = *((_DWORD *)this + 92);
  if ( (v8 & 1) == 0 )
  {
    SystemMetrics += 20;
    v9 = SystemMetrics;
    if ( (v8 & 0x18000000) == 0x8000000 )
      SystemMetrics = GetSystemMetrics(57);
  }
  *a2 = 0;
  *a3 = SystemMetrics;
}
