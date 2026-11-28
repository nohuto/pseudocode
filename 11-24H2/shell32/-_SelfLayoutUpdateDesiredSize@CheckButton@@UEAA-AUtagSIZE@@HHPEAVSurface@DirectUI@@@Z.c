/*
 * XREFs of ?_SelfLayoutUpdateDesiredSize@CheckButton@@UEAA?AUtagSIZE@@HHPEAVSurface@DirectUI@@@Z @ 0x1801A7330
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
struct tagSIZE __fastcall CheckButton::_SelfLayoutUpdateDesiredSize(
        CheckButton *this,
        __int64 a2,
        int a3,
        struct DirectUI::Surface *a4)
{
  unsigned int v4; // r15d
  __int64 *v8; // rax
  __int64 v9; // rdx
  _DWORD *Children; // rax
  DirectUI::Element **v11; // rdi
  DirectUI::Element *v12; // rdi
  const struct tagRECT *Margin; // rbx
  int v14; // eax
  DirectUI::Value *v15; // rcx
  DirectUI::Value *v16; // rcx
  struct DirectUI::Value *v18; // [rsp+30h] [rbp-20h] BYREF
  DirectUI::Value *v19; // [rsp+38h] [rbp-18h] BYREF
  int v20; // [rsp+40h] [rbp-10h] BYREF
  int v21; // [rsp+44h] [rbp-Ch]

  v4 = (unsigned int)a4;
  v8 = (__int64 *)(*(__int64 (__fastcall **)(CheckButton *, int *))(*(_QWORD *)this + 120LL))(this, &v20);
  v9 = *v8;
  *((_QWORD *)this + 27) = *v8;
  *(_QWORD *)a2 = v9;
  v19 = 0LL;
  Children = (_DWORD *)DirectUI::Element::GetChildren(this, &v19);
  if ( Children )
  {
    v18 = 0LL;
    v11 = (DirectUI::Element **)(Children + 2);
    if ( (*Children & 0x10000000) != 0 )
      v11 = (DirectUI::Element **)*v11;
    v12 = *v11;
    Margin = DirectUI::Element::GetMargin(v12, &v18);
    DirectUI::Element::_UpdateDesiredSize(v12, (unsigned int)&v20, a3 - Margin->left, (struct DirectUI::Surface *)v4);
    *(_DWORD *)a2 += v20 + Margin->left;
    v14 = v21;
    if ( *(_DWORD *)(a2 + 4) > v21 )
      v14 = *(_DWORD *)(a2 + 4);
    *(_DWORD *)(a2 + 4) = v14;
    v15 = v18;
    if ( v18 )
    {
      v18 = 0LL;
      DirectUI::Value::Release(v15);
    }
  }
  v16 = v19;
  if ( v19 )
  {
    v19 = 0LL;
    DirectUI::Value::Release(v16);
  }
  return (struct tagSIZE)a2;
}
