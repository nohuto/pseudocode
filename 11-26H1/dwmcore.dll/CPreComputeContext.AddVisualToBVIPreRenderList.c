/*
 * XREFs of ?AddVisualToBVIPreRenderList@CPreComputeContext@@AEAAXPEAVCVisual@@@Z
 * Callers:
 *     ?PreSubgraph@CPreComputeContext@@QEAAJPEBVCVisualTree@@PEA_N@Z
 * Callees:
 *     ??$destruct_range@V?$com_ptr_t@VCBackdropVisualImage@@Uerr_returncode_policy@wil@@@wil@@@detail@@YAXPEAV?$com_ptr_t@VCBackdropVisualImage@@Uerr_returncode_policy@wil@@@wil@@0@Z
 *     ??$uninitialized_move@V?$move_iterator@PEAPEAVCVisual@@@std@@V?$checked_array_iterator@PEAPEAVCVisual@@@stdext@@@std@@YA?AV?$checked_array_iterator@PEAPEAVCVisual@@@stdext@@V?$move_iterator@PEAPEAVCVisual@@@0@0V12@@Z
 *     ??0?$checked_array_iterator@PEAU_LUID@@@stdext@@QEAA@QEAU_LUID@@_K1@Z
 *     ??1?$unique_ptr@$$BY0A@U?$aligned_storage_for@UEffectInput@@@detail@@U?$default_delete@$$BY0A@U?$aligned_storage_for@UEffectInput@@@detail@@@std@@@std@@QEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ??_U@YAPEAX_K@Z
 *     ??C?$checked_array_iterator@PEAV?$com_ptr_t@VCBackdropVisualImage@@Uerr_returncode_policy@wil@@@wil@@@stdext@@QEBAPEAV?$com_ptr_t@VCBackdropVisualImage@@Uerr_returncode_policy@wil@@@wil@@XZ
 *     ??F?$checked_array_iterator@PEAUClippingScopeState@CScopedClipStack@@@stdext@@QEAAAEAV01@XZ
 *     ??Y?$checked_array_iterator@PEAV?$com_ptr_t@VCD2DBrush@@Uerr_returncode_policy@wil@@@wil@@@stdext@@QEAAAEAV01@_J@Z
 *     ?_Verify_offset@?$checked_array_iterator@PEAD@stdext@@QEBAX_J@Z
 *     ?expand@liberal_expansion_policy@detail@@QEAA_K_K0@Z
 *     ?GetTreeDataListHead@CVisual@@QEBAPEAU_LIST_ENTRY@@XZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memmove_0
 */

void __fastcall CPreComputeContext::AddVisualToBVIPreRenderList(CPreComputeContext *this, struct CVisual *a2)
{
  __int64 v2; // rax
  _LIST_ENTRY *v4; // rsi
  _LIST_ENTRY *v5; // rbx
  _LIST_ENTRY *Flink; // rdx
  _LIST_ENTRY *Blink; // r8
  char *v8; // r9
  struct _LIST_ENTRY *v9; // rdi
  _OWORD *v10; // r11
  _OWORD *v11; // rbx
  char *v12; // rax
  _LIST_ENTRY *v13; // rdi
  __int64 v14; // r11
  __int64 v15; // r11
  struct _LIST_ENTRY *v16; // rdi
  __int64 v17; // r8
  __int64 v18; // rbx
  CResource **v19; // r9
  detail::liberal_expansion_policy *v20; // rcx
  _LIST_ENTRY *v21; // rdx
  _LIST_ENTRY *v22; // r8
  unsigned __int64 v23; // r14
  _LIST_ENTRY *v24; // rbx
  __int64 v25; // r12
  __int64 v26; // r15
  __int64 v27; // rax
  __int64 v28; // rax
  _LIST_ENTRY *k; // r13
  struct CVisual *v30; // rax
  HANDLE ProcessHeap; // rax
  struct _LIST_ENTRY *TreeDataListHead; // rax
  struct _LIST_ENTRY *i; // rcx
  struct _LIST_ENTRY *v34; // rax
  struct _LIST_ENTRY *j; // rcx
  unsigned __int64 v36; // rdi
  _LIST_ENTRY *v37; // rbx
  __int64 v38; // r8
  _LIST_ENTRY *v39; // rdx
  _LIST_ENTRY *v40; // rcx
  _LIST_ENTRY *v41; // rcx
  __int128 v42; // [rsp+20h] [rbp-89h] BYREF
  __int64 v43; // [rsp+30h] [rbp-79h]
  __int128 v44; // [rsp+40h] [rbp-69h] BYREF
  __int64 v45; // [rsp+50h] [rbp-59h]
  __int128 v46; // [rsp+60h] [rbp-49h] BYREF
  __int64 v47; // [rsp+70h] [rbp-39h]
  struct CVisual *v48; // [rsp+80h] [rbp-29h]
  LPVOID lpMem; // [rsp+88h] [rbp-21h]
  _OWORD *v50; // [rsp+90h] [rbp-19h]
  __int64 *v51; // [rsp+98h] [rbp-11h]
  _OWORD v52[2]; // [rsp+A0h] [rbp-9h] BYREF
  __int64 v53; // [rsp+C0h] [rbp+17h] BYREF

  v2 = *(_QWORD *)this;
  v48 = a2;
  *(_QWORD *)&v44 = 0LL;
  v4 = *(_LIST_ENTRY **)(v2 + 328);
  *((_QWORD *)&v44 + 1) = v4;
  lpMem = v52;
  v50 = v52;
  v51 = &v53;
  stdext::checked_array_iterator<_LUID *>::checked_array_iterator<_LUID *>(&v46, (__int64)v52, 1LL);
  v42 = v46;
  v43 = v47;
  stdext::checked_array_iterator<wil::com_ptr_t<CD2DBrush,wil::err_returncode_policy> *>::operator+=(&v42, 1LL);
  ++v50;
  v52[0] = v44;
  v5 = (_LIST_ENTRY *)*((_QWORD *)v50 - 1);
  if ( !((unsigned __int8 (__fastcall *)(_LIST_ENTRY *))v5->Flink[12].Flink)(v5) )
  {
    TreeDataListHead = CVisual::GetTreeDataListHead(a2);
    if ( TreeDataListHead )
    {
      for ( i = TreeDataListHead->Flink; i != TreeDataListHead; i = i->Flink )
      {
        v9 = i - 22;
        if ( i[2].Flink == v5 )
        {
          goto LABEL_3;
        }
      }
    }
    goto LABEL_42;
  }
  v9 = (struct _LIST_ENTRY *)((char *)a2 + 320);
LABEL_3:
  if ( !v9 )
  {
LABEL_42:
    v13 = 0LL;
    goto LABEL_13;
  }
  Flink = v9[9].Flink;
  Blink = v9[9].Blink;
  v10 = v50;
  v11 = lpMem;
  while ( 1 )
  {
    if ( Flink == Blink )
    {
      v13 = 0LL;
      goto LABEL_15;
    }
    v8 = (char *)((char *)v50 - (_BYTE *)lpMem);
    v12 = (char *)Flink->Flink[100].Flink;
    if ( (char *)Flink->Flink[100].Blink - v12 == (char *)v50 - (_BYTE *)lpMem )
    {
      break;
    }
LABEL_41:
    Flink = (_LIST_ENTRY *)((char *)Flink + 8);
  }
  v8 = (char *)((_BYTE *)lpMem - v12);
  while ( v12 != (char *)Flink->Flink[100].Blink )
  {
    if ( *(_QWORD *)v12 != *(_QWORD *)&v8[(_QWORD)v12] || *((_QWORD *)v12 + 1) != *(_QWORD *)&v8[(_QWORD)v12 + 8] )
    {
      goto LABEL_41;
    }
    v12 += 16;
  }
  Flink->Flink[110].Flink = v9[15].Blink[1].Blink[57].Blink;
  v13 = Flink->Flink;
LABEL_13:
  v11 = lpMem;
  v10 = v50;
LABEL_15:
  v14 = v10 - v11;
  if ( v14 )
  {
    stdext::checked_array_iterator<_LUID *>::checked_array_iterator<_LUID *>(&v42, (__int64)v11, v14);
    v11 = lpMem;
    v50 -= v15;
  }
  lpMem = 0LL;
  if ( v11 != v52 && v11 )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v11);
  }
  if ( v13 && v13[7].Blink != v4[4].Blink )
  {
    if ( ((unsigned __int8 (__fastcall *)(_LIST_ENTRY *, _LIST_ENTRY *, _LIST_ENTRY *, char *))v4->Flink[12].Flink)(
           v4,
           Flink,
           Blink,
           v8) )
    {
      v16 = (struct _LIST_ENTRY *)((char *)a2 + 320);
LABEL_24:
      if ( v16 )
      {
        v8 = (char *)v16[9].Flink;
        v17 = ((char *)v16[9].Blink - v8) >> 3;
        if ( v17 )
        {
          v18 = v17;
          stdext::checked_array_iterator<_LUID *>::checked_array_iterator<_LUID *>(&v42, (__int64)v16[9].Flink, v17);
          detail::destruct_range<wil::com_ptr_t<CBackdropVisualImage,wil::err_returncode_policy>>(v19, &v19[v18]);
          v16[9].Blink = (_LIST_ENTRY *)((char *)v16[9].Blink - v18 * 8);
        }
      }
    }
    else
    {
      v34 = CVisual::GetTreeDataListHead(a2);
      if ( v34 )
      {
        for ( j = v34->Flink; j != v34; j = j->Flink )
        {
          v16 = j - 22;
          if ( j[2].Flink == v4 )
          {
            goto LABEL_24;
          }
        }
      }
    }
  }
  v20 = (detail::liberal_expansion_policy *)v4[298].Blink;
  v21 = v4[299].Flink;
  v22 = v4[298].Flink;
  v23 = (v20 - (detail::liberal_expansion_policy *)v22) >> 3;
  if ( !(((char *)v21 - (char *)v20) >> 3) )
  {
    if ( v23 + 1 < v23 )
    {
      std::_Xoverflow_error((__int64)"overflow", v21, v22, v8);
      __debugbreak();
      JUMPOUT(0x18001095BLL);
    }
    v36 = detail::liberal_expansion_policy::expand(v20, ((char *)v21 - (char *)v22) >> 3, v23 + 1);
    v37 = (_LIST_ENTRY *)operator new[](saturated_mul(v36, 8uLL));
    stdext::checked_array_iterator<_LUID *>::checked_array_iterator<_LUID *>(&v42, (__int64)v37, v23);
    v38 = (__int64)v4[298].Blink;
    v39 = v4[298].Flink;
    v46 = v42;
    v47 = v43;
    std::uninitialized_move<std::move_iterator<CVisual * *>,stdext::checked_array_iterator<CVisual * *>>(
      (__int64)&v42,
      v39,
      v38,
      (__int64 *)&v46);
    v40 = v4[298].Flink;
    *(_QWORD *)&v44 = 0LL;
    v4[298].Flink = v37;
    if ( v40 == (_LIST_ENTRY *)&v4[299].Blink )
    {
      v40 = 0LL;
    }
    operator delete(v40);
    v41 = v4[298].Flink;
    v4[298].Blink = (_LIST_ENTRY *)((char *)v41 + 8 * v23);
    v4[299].Flink = (_LIST_ENTRY *)((char *)v41 + 8 * v36);
    std::unique_ptr<detail::aligned_storage_for<EffectInput> [0],std::default_delete<detail::aligned_storage_for<EffectInput> [0]>>::~unique_ptr<detail::aligned_storage_for<EffectInput> [0],std::default_delete<detail::aligned_storage_for<EffectInput> [0]>>((void **)&v44);
  }
  v24 = v4[298].Blink;
  v25 = (__int64)v4[298].Flink;
  v26 = ((__int64)v24 - v25) >> 3;
  stdext::checked_array_iterator<_LUID *>::checked_array_iterator<_LUID *>(&v42, v25 + 8 * v26, 1LL);
  v44 = v42;
  v45 = v43;
  stdext::checked_array_iterator<wil::com_ptr_t<CD2DBrush,wil::err_returncode_policy> *>::operator+=(&v44, 1LL);
  v27 = v26 - v23;
  if ( v26 - v23 > 1 )
  {
    v27 = 1LL;
  }
  v46 = v44;
  v47 = v45;
  v28 = 8 * v27;
  for ( k = (_LIST_ENTRY *)((char *)v24 - v28);
        v24 != k;
        *(_QWORD *)stdext::checked_array_iterator<wil::com_ptr_t<CBackdropVisualImage,wil::err_returncode_policy> *>::operator->(&v46) = v24->Flink )
  {
    v24 = (_LIST_ENTRY *)((char *)v24 - 8);
    stdext::checked_array_iterator<CScopedClipStack::ClippingScopeState *>::operator--(&v46);
  }
  if ( v26 - v23 > 1 )
  {
    stdext::checked_array_iterator<_LUID *>::checked_array_iterator<_LUID *>(&v42, v25, v26);
    v44 = v42;
    v45 = v43;
    stdext::checked_array_iterator<wil::com_ptr_t<CD2DBrush,wil::err_returncode_policy> *>::operator+=(&v44, v26);
    v42 = v44;
    v43 = v45;
    stdext::checked_array_iterator<char *>::_Verify_offset((__int64)&v42, -((__int64)(8 * v26 - 8 * v23 - 8) >> 3));
    memmove_0((void *)(v44 + 8 * v45 - (8 * v26 - 8 * v23 - 8)), (const void *)(v25 + 8 * v23), 8 * v26 - 8 * v23 - 8);
  }
  v30 = v48;
  v4[298].Blink = (_LIST_ENTRY *)((char *)v4[298].Blink + 8);
  *(_QWORD *)(v25 + 8 * v23) = v30;
}
