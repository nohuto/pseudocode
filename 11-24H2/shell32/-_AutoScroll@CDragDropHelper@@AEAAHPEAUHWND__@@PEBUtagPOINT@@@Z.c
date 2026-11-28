/*
 * XREFs of ?_AutoScroll@CDragDropHelper@@AEAAHPEAUHWND__@@PEBUtagPOINT@@@Z @ 0x1800306E8
 * Callers:
 *     ?DragOver@CDragDropHelper@@UEAAJPEAUtagPOINT@@K@Z @ 0x180030070 (-DragOver@CDragDropHelper@@UEAAJPEAUtagPOINT@@K@Z.c)
 * Callees:
 *     ?CanScroll@CScrollingHwnd@@UEAAJPEBUtagPOINT@@PEAH@Z @ 0x180030850 (-CanScroll@CScrollingHwnd@@UEAAJPEBUtagPOINT@@PEAH@Z.c)
 *     ?_CurrentVelocity@CDragDropHelper@@AEAAHXZ @ 0x180030A1C (-_CurrentVelocity@CDragDropHelper@@AEAAHXZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDragDropHelper::_AutoScroll(CDragDropHelper *this, HWND a2, const struct tagPOINT *a3)
{
  __int64 result; // rax
  CScrollingHwnd *v5; // rcx
  __int64 (__fastcall *v7)(CScrollingHwnd *__hidden, const struct tagPOINT *, int *); // rax
  int CanScroll; // eax
  DWORD TickCount; // esi
  int v10; // eax
  bool v11; // zf
  __int64 v12; // rdx
  int v13; // [rsp+20h] [rbp-18h] BYREF

  result = 0LL;
  v5 = (CScrollingHwnd *)*((_QWORD *)this + 4);
  v13 = 0;
  if ( v5 )
  {
    v7 = *(__int64 (__fastcall **)(CScrollingHwnd *__hidden, const struct tagPOINT *, int *))(*(_QWORD *)v5 + 32LL);
    if ( v7 == CScrollingHwnd::CanScroll )
      CanScroll = CScrollingHwnd::CanScroll(v5, a3, &v13);
    else
      CanScroll = v7(v5, a3, &v13);
    if ( CanScroll < 0 )
      return (unsigned int)v13;
    TickCount = GetTickCount();
    *((struct tagPOINT *)this + *((int *)this + 319) + 161) = *a3;
    *((_DWORD *)this + *((int *)this + 319) + 328) = TickCount;
    v10 = *((_DWORD *)this + 319) + 1;
    if ( *((_DWORD *)this + 319) == 2 )
      *((_DWORD *)this + 321) = 1;
    v11 = *((_DWORD *)this + 321) == 0;
    *((_DWORD *)this + 319) = v10 % 3uLL;
    if ( v11 || (int)CDragDropHelper::_CurrentVelocity(this) > 20 )
    {
      return (unsigned int)v13;
    }
    else
    {
      if ( TickCount - *((_DWORD *)this + 320) >= GetDoubleClickTime() >> 1 )
      {
        v12 = (unsigned int)v13;
      }
      else
      {
        v12 = 0LL;
        v13 = 0;
      }
      (*(void (__fastcall **)(_QWORD, __int64, __int64))(**((_QWORD **)this + 4) + 24LL))(
        *((_QWORD *)this + 4),
        v12,
        1LL);
      result = (unsigned int)v13;
      if ( v13 )
        *((_DWORD *)this + 320) = TickCount;
    }
  }
  return result;
}
