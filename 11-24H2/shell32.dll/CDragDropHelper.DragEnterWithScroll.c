/*
 * XREFs of ?DragEnterWithScroll@CDragDropHelper@@UEAAJPEAUHWND__@@PEAUIScrollingWindow@@PEAUIDataObject@@PEAUtagPOINT@@K@Z
 * Callers:
 *     ?DragEnter@CDragDropHelper@@UEAAJPEAUHWND__@@PEAUIDataObject@@PEAUtagPOINT@@K@Z
 *     DAD_DragEnterEx2
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z
 *     ?_AddInfoToWindow@CDragDropHelper@@AEAAJXZ
 *     ?_CreateDragWindow@CDragDropHelper@@AEAAHXZ
 *     ?_ExtractOneTimeData@CDragDropHelper@@AEAAXXZ
 *     ?_LoadFromDataObject@CDragDropHelper@@AEAAJPEAUIDataObject@@@Z
 *     ?_StartExtractionThread@CDragDropHelper@@AEAAXXZ
 *     ?DragOver@CDragDropHelper@@UEAAJPEAUtagPOINT@@K@Z
 *     ?s_CreateInstance@CScrollingHwnd@@SAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     IDLData_InitializeClipboardFormats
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
  __int64 v12; // rdx
  __int64 v13; // r8

  if ( !a5 )
  {
    return 2147942487LL;
  }
  IDLData_InitializeClipboardFormats();
  *((_DWORD *)this + 319) = 0;
  *((_DWORD *)this + 317) = 0;
  *((_DWORD *)this + 318) = 0;
  IUnknown_Set((IUnknown **)this + 19, a4);
  if ( *((_QWORD *)this + 19) )
  {
    CDragDropHelper::_ExtractOneTimeData((CDragDropHelper *)((char *)this - 8));
  }
  if ( *((_QWORD *)this + 10)
    || (result = CDragDropHelper::_LoadFromDataObject((CDragDropHelper *)((char *)this - 8), (struct IDataObject *)a4),
        (int)result >= 0) )
  {
    if ( !DesktopWindow )
    {
      DesktopWindow = GetDesktopWindow();
    }
    *((_QWORD *)this + 2) = DesktopWindow;
    SafeRelease<IViewSettings>((IUnknown *)this + 3);
    v10 = (void **)((char *)this + 24);
    if ( a3 )
    {
      result = (**(__int64 (__fastcall ***)(struct IScrollingWindow *, GUID *, void **))a3)(
                 a3,
                 &GUID_bad720c2_1cfb_4c93_a340_4146d2ccc234,
                 v10);
    }
    else
    {
      result = CScrollingHwnd::s_CreateInstance(*((HWND *)this + 2), v9, v10);
    }
    if ( (int)result >= 0 )
    {
      result = CDragDropHelper::_AddInfoToWindow((CDragDropHelper *)((char *)this - 8), v12, v13);
      if ( (int)result >= 0 )
      {
        if ( (unsigned int)CDragDropHelper::_CreateDragWindow((CDragDropHelper *)((char *)this - 8)) )
        {
          if ( !*((_QWORD *)this + 10) && !*((_DWORD *)this + 47) )
          {
            CDragDropHelper::_StartExtractionThread((CDragDropHelper *)((char *)this - 8));
          }
          CDragDropHelper::DragOver(this, a5);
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
