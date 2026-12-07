/*
 * XREFs of ?_CheckCurrentViewMenuItem@CDefView@@AEAAIPEAUHMENU__@@@Z
 * Callers:
 *     ?_Create_BackgrndHMENU@CDefView@@AEAAJIAEBU_GUID@@PEAPEAX@Z
 *     ?_InitViewMenuViews@CDefView@@AEAAXPEAUHMENU__@@@Z
 *     _lambda_e54b78718d985680adc7a55e630cef36_::operator()
 * Callees:
 *     ?GetDPIAdjustedLogicalSize@@YAHPEAUHWND__@@HW4ALF_FLAGS@@@Z
 *     ?IViewSettings_GetLogicalImageSize@@YAIPEAUIViewSettings@@@Z
 *     ?IViewSettings_GetViewMode@@YA?AW4FOLDERVIEWMODE@@PEAUIViewSettings@@@Z
 */

__int64 __fastcall CDefView::_CheckCurrentViewMenuItem(CDefView *this, HMENU a2)
{
  int v2; // esi
  unsigned int LogicalImageSize; // ebx
  int v6; // eax
  int v7; // eax
  int v8; // eax
  UINT v9; // ebx

  v2 = *((_DWORD *)this + 222);
  LogicalImageSize = IViewSettings_GetLogicalImageSize(*((struct IViewSettings **)this + 173));
  v6 = IViewSettings_GetViewMode(*((struct IViewSettings **)this + 173)) - 3;
  if ( v6 )
  {
    v7 = v6 - 1;
    if ( v7 )
    {
      v8 = v7 - 2;
      if ( v8 )
      {
        if ( v8 == 2 )
        {
          v9 = 28754;
        }
        else if ( (v2 & 0x10000000) != 0
               || LogicalImageSize < (unsigned int)GetDPIAdjustedLogicalSize(*((HWND *)this + 89), 256, 0) )
        {
          if ( LogicalImageSize < 0x60 )
          {
            v9 = LogicalImageSize < 0x30 ? 28752 : 28750;
          }
          else
          {
            v9 = 28751;
          }
        }
        else
        {
          v9 = 28749;
        }
      }
      else
      {
        v9 = 28748;
      }
    }
    else
    {
      v9 = 28747;
    }
  }
  else
  {
    v9 = 28753;
  }
  CheckMenuRadioItem(a2, 0x704Bu, 0x7052u, v9, 8u);
  return v9;
}
