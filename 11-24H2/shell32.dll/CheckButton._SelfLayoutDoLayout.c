/*
 * XREFs of ?_SelfLayoutDoLayout@CheckButton@@UEAAXHH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=4
void __fastcall CheckButton::_SelfLayoutDoLayout(CheckButton *this, int a2, int a3)
{
  _DWORD *Children; // rax
  __int64 *v7; // rcx
  __int64 v8; // rbx
  int *DesiredSize; // r14
  int v10; // r11d
  int v11; // eax
  __int64 v12; // [rsp+20h] [rbp-68h]
  __int64 v13; // [rsp+28h] [rbp-60h]
  __int64 v14; // [rsp+30h] [rbp-58h]
  __int64 v15; // [rsp+38h] [rbp-50h]
  __int64 v16; // [rsp+40h] [rbp-48h] BYREF
  __int64 v17; // [rsp+48h] [rbp-40h] BYREF

  if ( a2 > 0 && a3 > 0 )
  {
    v17 = 0LL;
    Children = (_DWORD *)DirectUI::Element::GetChildren((__int64)this, (__int64)&v17);
    if ( Children )
    {
      v7 = (__int64 *)(Children + 2);
      if ( (*Children & 0x10000000) != 0 )
      {
        v7 = (__int64 *)*v7;
      }
      v8 = *v7;
      DesiredSize = (int *)DirectUI::Element::GetDesiredSize(*v7);
      if ( DesiredSize )
      {
        v16 = 0LL;
        v10 = *(_DWORD *)DirectUI::Element::GetMargin(v8, (__int64)&v16) + *((_DWORD *)this + 54);
        if ( v10 >= a2 )
        {
          LODWORD(v15) = 0;
          LODWORD(v14) = 0;
        }
        else
        {
          v11 = *DesiredSize;
          if ( *DesiredSize >= a2 - v10 )
          {
            v11 = a2 - v10;
          }
          LODWORD(v15) = a3;
          LODWORD(v14) = v11;
        }
        LODWORD(v13) = 0;
        LODWORD(v12) = v10;
        DirectUI::Layout::UpdateLayoutRect((__int64)this, (unsigned int)a2, (unsigned int)a3, v8, v12, v13, v14, v15);
        CValuePtr::Release((CValuePtr *)&v16);
      }
    }
    CValuePtr::Release((CValuePtr *)&v17);
  }
}
