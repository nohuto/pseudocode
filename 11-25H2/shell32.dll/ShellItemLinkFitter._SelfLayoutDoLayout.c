/*
 * XREFs of ?_SelfLayoutDoLayout@ShellItemLinkFitter@@UEAAXHH@Z
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
void __fastcall ShellItemLinkFitter::_SelfLayoutDoLayout(ShellItemLinkFitter *this, int a2, int a3)
{
  _DWORD *Children; // rax
  _DWORD *v6; // rbx
  __int64 v7; // rdi
  __int64 v8; // r14
  _DWORD *v9; // rax
  __int64 v10; // rbp
  _DWORD *DesiredSize; // rax
  _DWORD *v12; // rsi
  int v13; // ecx
  int v14; // eax
  __int64 v15; // rcx
  __int64 v16; // [rsp+20h] [rbp-78h]
  __int64 v17; // [rsp+28h] [rbp-70h]
  __int64 v18; // [rsp+30h] [rbp-68h]
  __int64 v19; // [rsp+38h] [rbp-60h]
  int v20; // [rsp+40h] [rbp-58h]
  __int64 v22; // [rsp+48h] [rbp-50h] BYREF

  if ( a2 > 0 && a3 > 0 )
  {
    v22 = 0LL;
    Children = (_DWORD *)DirectUI::Element::GetChildren((__int64)this, (__int64)&v22);
    v6 = Children;
    if ( Children )
    {
      v20 = 0;
      if ( (*Children & 0xFFFFFFF) != 0 )
      {
        v7 = 0LL;
        v8 = *Children & 0xFFFFFFF;
        do
        {
          if ( (*v6 & 0x10000000) != 0 )
          {
            v9 = (_DWORD *)*((_QWORD *)v6 + 1);
          }
          else
          {
            v9 = v6 + 2;
          }
          v10 = *(_QWORD *)&v9[v7];
          if ( (unsigned int)DirectUI::Element::GetLayoutPos(v10) != -3 )
          {
            DesiredSize = (_DWORD *)DirectUI::Element::GetDesiredSize(v10);
            v12 = DesiredSize;
            v13 = *DesiredSize;
            if ( (int)*DesiredSize >= 0 )
            {
              v14 = DesiredSize[1];
              if ( v14 >= 0 )
              {
                LODWORD(v19) = v14;
                LODWORD(v18) = v13;
                LODWORD(v17) = 0;
                LODWORD(v16) = v20;
                DirectUI::Layout::UpdateLayoutRect(
                  (__int64)this,
                  (unsigned int)a2,
                  (unsigned int)a3,
                  v10,
                  v16,
                  v17,
                  v18,
                  v19);
                v20 += *v12;
              }
            }
          }
          v7 += 2LL;
          --v8;
        }
        while ( v8 );
      }
    }
    v15 = v22;
    if ( v22 )
    {
      v22 = 0LL;
      DirectUI::Value::Release(v15);
    }
  }
}
