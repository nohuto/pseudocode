/*
 * XREFs of ?DragEnterWithScroll@CDragDropHelper@@UEAAJPEAUHWND__@@PEAUIScrollingWindow@@PEAUIDataObject@@PEAUtagPOINT@@K@Z @ 0x1800CD230
 * Callers:
 *     ?DragEnter@CDragDropHelper@@UEAAJPEAUHWND__@@PEAUIDataObject@@PEAUtagPOINT@@K@Z @ 0x18028BF10 (-DragEnter@CDragDropHelper@@UEAAJPEAUHWND__@@PEAUIDataObject@@PEAUtagPOINT@@K@Z.c)
 *     DAD_DragEnterEx2 @ 0x180290F00 (DAD_DragEnterEx2.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x18000DE1C (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     IDLData_InitializeClipboardFormats @ 0x180073B94 (IDLData_InitializeClipboardFormats.c)
 *     ?DragOver@CDragDropHelper@@UEAAJPEAUtagPOINT@@K@Z @ 0x1800CD460 (-DragOver@CDragDropHelper@@UEAAJPEAUtagPOINT@@K@Z.c)
 *     ?_CreateDragWindow@CDragDropHelper@@AEAAHXZ @ 0x1800CD6A4 (-_CreateDragWindow@CDragDropHelper@@AEAAHXZ.c)
 *     ?_AddInfoToWindow@CDragDropHelper@@AEAAJXZ @ 0x1800CD894 (-_AddInfoToWindow@CDragDropHelper@@AEAAJXZ.c)
 *     ?s_CreateInstance@CScrollingHwnd@@SAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x1800CDED4 (-s_CreateInstance@CScrollingHwnd@@SAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_LoadFromDataObject@CDragDropHelper@@AEAAJPEAUIDataObject@@@Z @ 0x18019B7CC (-_LoadFromDataObject@CDragDropHelper@@AEAAJPEAUIDataObject@@@Z.c)
 *     ?_ExtractOneTimeData@CDragDropHelper@@AEAAXXZ @ 0x1801E42D0 (-_ExtractOneTimeData@CDragDropHelper@@AEAAXXZ.c)
 *     ?_StartExtractionThread@CDragDropHelper@@AEAAXXZ @ 0x18028FDE0 (-_StartExtractionThread@CDragDropHelper@@AEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDragDropHelper::DragEnterWithScroll(
        CDragDropHelper *this,
        HWND DesktopWindow,
        struct IScrollingWindow *a3,
        IUnknown *a4,
        struct tagPOINT *a5)
{
  const struct _GUID *v9; // rdx
  void **v10; // r8
  __int64 result; // rax

  if ( !a5 )
    return 2147942487LL;
  IDLData_InitializeClipboardFormats();
  *((_DWORD *)this + 321) = 0;
  *((_DWORD *)this + 319) = 0;
  *((_DWORD *)this + 320) = 0;
  IUnknown_Set((IUnknown **)this + 19, a4);
  if ( *((_QWORD *)this + 19) )
    CDragDropHelper::_ExtractOneTimeData((CDragDropHelper *)((char *)this - 8));
  if ( *((_QWORD *)this + 10)
    || (result = CDragDropHelper::_LoadFromDataObject((CDragDropHelper *)((char *)this - 8), (struct IDataObject *)a4),
        (int)result >= 0) )
  {
    if ( !DesktopWindow )
      DesktopWindow = GetDesktopWindow();
    *((_QWORD *)this + 2) = DesktopWindow;
    SafeRelease<IViewSettings>((__int64 *)this + 3);
    v10 = (void **)((char *)this + 24);
    if ( a3 )
      result = (**(__int64 (__fastcall ***)(struct IScrollingWindow *, GUID *, void **))a3)(
                 a3,
                 &GUID_bad720c2_1cfb_4c93_a340_4146d2ccc234,
                 v10);
    else
      result = CScrollingHwnd::s_CreateInstance(*((HWND *)this + 2), v9, v10);
    if ( (int)result >= 0 )
    {
      result = CDragDropHelper::_AddInfoToWindow((CDragDropHelper *)((char *)this - 8));
      if ( (int)result >= 0 )
      {
        if ( (unsigned int)CDragDropHelper::_CreateDragWindow((CDragDropHelper *)((char *)this - 8)) )
        {
          if ( !*((_QWORD *)this + 10) && !*((_DWORD *)this + 47) )
            CDragDropHelper::_StartExtractionThread((CDragDropHelper *)((char *)this - 8));
          CDragDropHelper::DragOver(this, a5, 0);
          return 0LL;
        }
        else
        {
          return 2147500037LL;
        }
      }
    }
  }
  return result;
}
