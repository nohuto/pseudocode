/*
 * XREFs of ?_ExpandFolders@CProperTreeModuleInner@@AEAAXH@Z
 * Callers:
 *     ?_OnInputExpando@CProperTreeModuleInner@@AEAAHPEAUInputEvent@DirectUI@@@Z
 *     ?_SyncExtent@CProperTreeModuleInner@@AEAAXXZ
 * Callees:
 *     ?_GetExpandoSize@CProperTreeModuleInner@@AEAAJPEAH@Z
 *     ?_SetExpandoSize@CProperTreeModuleInner@@AEAAJH@Z
 *     ?SHPhysicalToLogicalDPI@@YAXPEAUHWND__@@PEAH1@Z
 *     __security_check_cookie
 */

void __fastcall CProperTreeModuleInner::_ExpandFolders(CProperTreeModuleInner *this, int a2)
{
  BOOL v2; // edi
  IPropertyBag *v5; // rcx
  __int64 Extent; // rax
  __int64 v7; // rcx
  __int64 v8; // rbp
  HWND HWND; // rax
  int v10; // edx
  CProperTreeModuleInner *v11; // rcx
  int v12; // [rsp+20h] [rbp-28h] BYREF
  __int64 v13; // [rsp+28h] [rbp-20h] BYREF
  INT value; // [rsp+30h] [rbp-18h] BYREF

  v2 = 0;
  if ( *((_QWORD *)this + 37) && *((_QWORD *)this + 31) )
  {
    value = -1;
    v5 = (IPropertyBag *)*((_QWORD *)this + 32);
    if ( v5 )
    {
      PSPropertyBag_ReadInt(v5, L"NavPane_ExpandoPrevSize", &value);
    }
    if ( a2 )
    {
      v13 = 0LL;
      Extent = DirectUI::Element::GetExtent((__int64)this, (__int64)&v13);
      v7 = *((_QWORD *)this + 38);
      v8 = Extent;
      HWND = 0LL;
      if ( v7 )
      {
        HWND = (HWND)DirectUI::HWNDHost::GetHWND(v7);
      }
      v12 = *(_DWORD *)(v8 + 4);
      SHPhysicalToLogicalDPI(HWND, &v12, 0LL);
      DirectUI::Value::Release(v13);
      if ( value < 0 || v12 - value < 46 )
      {
        v11 = this;
        if ( v12 >= 174 )
        {
          if ( v12 >= 242 )
          {
            v10 = 120;
          }
          else
          {
            v10 = v12 - 122;
          }
        }
        else
        {
          v10 = 0;
        }
      }
      else
      {
        v10 = value;
        v11 = this;
      }
      CProperTreeModuleInner::_SetExpandoSize(v11, v10);
    }
    else if ( *((_QWORD *)this + 32) )
    {
      CProperTreeModuleInner::_GetExpandoSize(this, &value);
      PSPropertyBag_WriteInt(*((IPropertyBag **)this + 32), L"NavPane_ExpandoPrevSize", value);
    }
    LOBYTE(v2) = a2 == 0;
    PSPropertyBag_WriteBOOL(*((IPropertyBag **)this + 31), L"ProperTreeExpandoSizer_MaxxedOut", v2);
  }
}
