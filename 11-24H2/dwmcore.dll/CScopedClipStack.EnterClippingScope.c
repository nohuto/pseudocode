/*
 * XREFs of ?EnterClippingScope@CScopedClipStack@@QEAAX_NPEBVIDeviceTarget@@AEBVCMILMatrix@@PEBV3@@Z
 * Callers:
 *     ?DuplicateScopeToClipStack@CScopedClipStack@@QEBAXPEAV1@AEBVCMILMatrix@@@Z
 * Callees:
 *     ??$_Get_unwrapped_n@AEAV?$checked_array_iterator@PEAUClippingScopeState@CScopedClipStack@@@stdext@@_J@std@@YA?A_TAEAV?$checked_array_iterator@PEAUClippingScopeState@CScopedClipStack@@@stdext@@_J@Z
 *     ??$destruct_range@UClippingScopeState@CScopedClipStack@@@detail@@YAXPEAUClippingScopeState@CScopedClipStack@@0@Z
 *     ??$uninitialized_move@V?$move_iterator@PEAUClippingScopeState@CScopedClipStack@@@std@@V?$checked_array_iterator@PEAUClippingScopeState@CScopedClipStack@@@stdext@@@std@@YA?AV?$checked_array_iterator@PEAUClippingScopeState@CScopedClipStack@@@stdext@@V?$move_iterator@PEAUClippingScopeState@CScopedClipStack@@@0@0V12@@Z
 *     ??0ClippingScopeState@CScopedClipStack@@QEAA@$$QEAU01@@Z
 *     ??3@YAXPEAX@Z
 *     ??4ClippingScopeState@CScopedClipStack@@QEAAAEAU01@$$QEAU01@@Z
 *     ??_U@YAPEAX_K@Z
 *     ?expand@liberal_expansion_policy@detail@@QEAA_K_K0@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

void __fastcall CScopedClipStack::EnterClippingScope(
        CScopedClipStack *this,
        char a2,
        const struct IDeviceTarget *a3,
        const struct CMILMatrix *a4,
        const struct CMILMatrix *a5)
{
  __int64 v5; // rbx
  __int64 v6; // rdx
  unsigned __int64 v7; // rsi
  __int64 v8; // r15
  __int64 v10; // rcx
  const struct CMILMatrix *v11; // r14
  unsigned __int64 v12; // r12
  __int64 v13; // r11
  signed __int64 v14; // r8
  unsigned __int64 v15; // r10
  __int64 v16; // r9
  __int64 v17; // rax
  __int64 v18; // rax
  unsigned __int64 v19; // rdi
  __int64 i; // rbx
  __int64 v21; // rcx
  __int64 v22; // rax
  __int64 v23; // rbx
  __int64 v24; // rdi
  unsigned __int64 v25; // rdi
  LPVOID v26; // rax
  __int64 v27; // r8
  __int64 v28; // rdx
  LPVOID v29; // rbx
  CScopedClipStack *v30; // rdx
  CScopedClipStack *v31; // rcx
  __int64 v32; // rax
  __int64 v33; // rdi
  __int64 v34; // r14
  __int64 v35; // rdx
  unsigned __int64 v36; // r11
  __int128 v37; // [rsp+20h] [rbp-40h] BYREF
  __int64 v38; // [rsp+30h] [rbp-30h]
  __int128 v39; // [rsp+40h] [rbp-20h] BYREF
  __int64 v40; // [rsp+50h] [rbp-10h]

  v6 = *((_QWORD *)this + 1);
  v7 = 0xAAAAAAAAAAAAAAABuLL;
  v8 = *(_QWORD *)this;
  v10 = *((_QWORD *)this + 2);
  v11 = a4;
  v12 = 0xAAAAAAAAAAAAAAABuLL * ((v6 - v8) >> 6);
  if ( 0xAAAAAAAAAAAAAAABuLL * ((v10 - v6) >> 6) )
  {
    goto LABEL_2;
  }
  if ( v12 + 1 >= v12 )
  {
    v25 = detail::liberal_expansion_policy::expand(
            (detail::liberal_expansion_policy *)(0xAAAAAAAAAAAAAAABuLL * ((v10 - v8) >> 6)),
            0xAAAAAAAAAAAAAAABuLL * ((v10 - v8) >> 6),
            v12 + 1);
    v26 = operator new[](saturated_mul(v25, 0xC0uLL));
    v27 = *((_QWORD *)this + 1);
    v28 = *(_QWORD *)this;
    *(_QWORD *)&v37 = v26;
    v29 = v26;
    *((_QWORD *)&v37 + 1) = v12;
    v38 = 0LL;
    v39 = v37;
    v40 = 0LL;
    std::uninitialized_move<std::move_iterator<CScopedClipStack::ClippingScopeState *>,stdext::checked_array_iterator<CScopedClipStack::ClippingScopeState *>>(
      (__int64)&v37,
      v28,
      v27,
      &v39);
    detail::destruct_range<CScopedClipStack::ClippingScopeState>(*(_QWORD *)this, *((_QWORD *)this + 1));
    v30 = *(CScopedClipStack **)this;
    v31 = 0LL;
    *(_QWORD *)this = v29;
    if ( v30 != (CScopedClipStack *)((char *)this + 24) )
    {
      v31 = v30;
    }
    operator delete(v31);
    v8 = *(_QWORD *)this;
    v6 = *(_QWORD *)this + 192 * v12;
    v32 = *(_QWORD *)this + 192 * v25;
    *((_QWORD *)this + 1) = v6;
    *((_QWORD *)this + 2) = v32;
LABEL_2:
    v38 = 0LL;
    v13 = 1LL;
    v14 = 0xAAAAAAAAAAAAAAABuLL * ((v6 - v8) >> 6);
    v40 = 0LL;
    *((_QWORD *)&v37 + 1) = 1LL;
    v15 = v14 - v12;
    v16 = (v6 - v8) >> 6 << 6;
    v7 = v16 + v8;
    *(_QWORD *)&v37 = v16 + v8;
    if ( !(v16 + v8) )
    {
      goto LABEL_15;
    }
    v40 = 1LL;
    v17 = 0xAAAAAAAAAAAAAAABuLL * ((v6 - v8) >> 6) - v12;
    if ( v15 > 1 )
    {
      v17 = 1LL;
    }
    v38 = 1LL;
    v18 = 192 * v17;
    v5 = v6 - v18;
    if ( v6 == v6 - v18 )
    {
      goto LABEL_6;
    }
    goto LABEL_29;
  }
  std::_Xoverflow_error((__int64)"overflow");
  __debugbreak();
LABEL_29:
  v33 = v37;
  v34 = v38;
  do
  {
    v35 = v6 - 192;
    if ( !v33 )
    {
      goto LABEL_15;
    }
    if ( !v13 )
    {
      goto LABEL_15;
    }
    v36 = v34 - 1;
    v34 = v36;
    if ( v36 >= *((_QWORD *)&v37 + 1) )
    {
      goto LABEL_15;
    }
    CScopedClipStack::ClippingScopeState::ClippingScopeState(v33 + 192 * v36, v35);
  }
  while ( v6 != v5 );
  v11 = a4;
LABEL_6:
  if ( v15 <= 1 )
  {
    goto LABEL_7;
  }
  if ( v14 && (!v8 || v14 < 0) )
  {
LABEL_15:
    _invalid_parameter_noinfo_noreturn();
  }
  *(_QWORD *)&v37 = v8;
  *((_QWORD *)&v37 + 1) = v14;
  v38 = v14;
  v23 = v8 + v16 - 192;
  v24 = std::_Get_unwrapped_n<stdext::checked_array_iterator<CScopedClipStack::ClippingScopeState *> &,__int64>(
          &v37,
          0x5555555555555555LL * ((__int64)(v16 - 192 - 192 * v12) >> 6))
      - v23;
  while ( v8 + 192 * v12 != v23 )
  {
    v23 -= 192LL;
    CScopedClipStack::ClippingScopeState::operator=(v23 + v24, v23);
  }
  v11 = a4;
LABEL_7:
  v19 = v8 + 192 * (v12 + 1);
  if ( v7 < v19 )
  {
    v19 = v7;
  }
  for ( i = v8 + 192 * v12; i != v19; i += 192LL )
  {
    v21 = *(_QWORD *)(i + 176);
    if ( v21 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 8LL))(v21);
    }
  }
  *((_QWORD *)this + 1) += 192LL;
  memset_0((void *)(v8 + 192 * v12), 0, 0xC0uLL);
  v22 = *((_QWORD *)this + 1);
  *(_BYTE *)(v22 - 8) = a2;
  *(_QWORD *)(v22 - 192) = a3;
  if ( a5 )
  {
    *(_OWORD *)(v22 - 152) = *(_OWORD *)v11;
    *(_OWORD *)(v22 - 136) = *((_OWORD *)v11 + 1);
    *(_OWORD *)(v22 - 120) = *((_OWORD *)v11 + 2);
    *(_OWORD *)(v22 - 104) = *((_OWORD *)v11 + 3);
    *(_DWORD *)(v22 - 88) = *((_DWORD *)v11 + 16);
    *(_OWORD *)(v22 - 84) = *(_OWORD *)a5;
    *(_OWORD *)(v22 - 68) = *((_OWORD *)a5 + 1);
    *(_OWORD *)(v22 - 52) = *((_OWORD *)a5 + 2);
    *(_OWORD *)(v22 - 36) = *((_OWORD *)a5 + 3);
    *(_DWORD *)(v22 - 20) = *((_DWORD *)a5 + 16);
  }
  else
  {
    *(_QWORD *)(v22 - 152) = 1065353216LL;
    *(_QWORD *)(v22 - 144) = 0LL;
    *(_DWORD *)(v22 - 136) = 0;
    *(_QWORD *)(v22 - 132) = 1065353216LL;
    *(_QWORD *)(v22 - 124) = 0LL;
    *(_DWORD *)(v22 - 116) = 0;
    *(_QWORD *)(v22 - 112) = 1065353216LL;
    *(_QWORD *)(v22 - 104) = 0LL;
    *(_DWORD *)(v22 - 96) = 0;
    *(_DWORD *)(v22 - 92) = 1065353216;
    *(_BYTE *)(v22 - 87) &= 0xE9u;
    *(_BYTE *)(v22 - 87) |= 0x29u;
    *(_BYTE *)(v22 - 88) = -86;
    *(_QWORD *)(v22 - 84) = 1065353216LL;
    *(_QWORD *)(v22 - 76) = 0LL;
    *(_DWORD *)(v22 - 68) = 0;
    *(_QWORD *)(v22 - 64) = 1065353216LL;
    *(_QWORD *)(v22 - 56) = 0LL;
    *(_DWORD *)(v22 - 48) = 0;
    *(_QWORD *)(v22 - 44) = 1065353216LL;
    *(_QWORD *)(v22 - 36) = 0LL;
    *(_DWORD *)(v22 - 28) = 0;
    *(_DWORD *)(v22 - 24) = 1065353216;
    *(_BYTE *)(v22 - 19) &= 0xE9u;
    *(_BYTE *)(v22 - 19) |= 0x29u;
    *(_BYTE *)(v22 - 20) = -86;
  }
}
