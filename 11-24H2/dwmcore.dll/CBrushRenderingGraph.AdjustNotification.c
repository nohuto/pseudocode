/*
 * XREFs of ?AdjustNotification@CBrushRenderingGraph@@QEBAXPEAW4Flags@NotificationEventArgs@@PEBVCBrush@@@Z
 * Callers:
 *     ?NotifyOnChanged@CBrush@@UEAAXW4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 *     ?NotifyOnChanged@CGradientBrush@@UEAAXW4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 * Callees:
 *     ?CheckIfDisposed@CBrushRenderingGraph@@IEBAXXZ
 *     ?ContainsBrush@CRenderingTechnique@@QEBA_NPEBVCBrush@@@Z
 *     ?ContainsEffectSubgraph@CRenderingTechniqueFragment@@QEBA_NPEAUIEffectInstance@Composition@UI@Windows@@I@Z
 *     ?InternalRelease@?$CMILCOMBaseWeakRefSource@VCResourceDeleter@@@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CBrushRenderingGraph::AdjustNotification(
        CBrushRenderingGraph *this,
        enum NotificationEventArgs::Flags *a2,
        const struct CBrush *a3)
{
  unsigned int v6; // esi
  int (__fastcall ***v7)(_QWORD, GUID *, CResource **); // rbx
  char v8; // r14
  int (__fastcall **v9)(_QWORD, GUID *, CResource **); // rax
  __int64 v10; // rax
  unsigned int v11; // r12d
  struct Windows::UI::Composition::IEffectInstance *v12; // r10
  __int64 i; // r9
  int v14; // r9d
  void (*v15)(void); // rax
  const struct CBrush *v16; // rdi
  __int64 j; // rbx
  void (*v18)(void); // rax
  __int64 v19; // [rsp+20h] [rbp-10h] BYREF
  CResource *v20; // [rsp+28h] [rbp-8h] BYREF
  unsigned int v21; // [rsp+70h] [rbp+40h] BYREF
  unsigned int v22; // [rsp+88h] [rbp+58h]

  CBrushRenderingGraph::CheckIfDisposed(this);
  v6 = *((_DWORD *)this + 42);
  if ( v6 > 1 )
  {
    v7 = (int (__fastcall ***)(_QWORD, GUID *, CResource **))*((_QWORD *)a3 + 11);
    v22 = v6 - 1;
    v8 = 0;
    while ( v7 )
    {
      v19 = 0LL;
      v9 = *v7;
      v20 = 0LL;
      if ( (*v9)(v7, &GUID_dcb0a0af_cd0d_426f_8ccb_326c78eb4a27, &v20) < 0 )
      {
        if ( (**v7)(v7, &GUID_199a9f50_25a6_41d5_b2a5_919a20cf4fb9, (CResource **)&v19) >= 0 )
        {
          v21 = 0;
          v10 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v19 + 24LL))(v19, &v21);
          v11 = v22;
          v12 = (struct Windows::UI::Composition::IEffectInstance *)v10;
          for ( i = 0LL; (_DWORD)i != v11; i = (unsigned int)(v14 + 1) )
          {
            if ( CRenderingTechniqueFragment::ContainsEffectSubgraph(
                   *(CRenderingTechniqueFragment **)(*(_QWORD *)(*((_QWORD *)this + 18) + 8 * i) + 8LL),
                   v12,
                   v21) )
            {
              v8 = 1;
              break;
            }
          }
        }
        if ( v19 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
        }
        if ( v20 )
        {
          v15 = *(void (**)(void))(*(_QWORD *)v20 + 16LL);
          if ( (char *)v15 == (char *)CMILCOMBaseWeakRefSource<CResourceDeleter>::InternalRelease )
          {
            CMILCOMBaseWeakRefSource<CResourceDeleter>::InternalRelease(v20);
          }
          else
          {
            v15();
          }
        }
        break;
      }
      v16 = (const struct CBrush *)(((unsigned __int64)v20 - 72) & -(__int64)(v20 != 0LL));
      for ( j = 0LL; (_DWORD)j != v6 - 1; j = (unsigned int)(j + 1) )
      {
        if ( CRenderingTechnique::ContainsBrush(*(CRenderingTechnique **)(*((_QWORD *)this + 18) + 8 * j), v16) )
        {
          v8 = 1;
          break;
        }
      }
      v7 = (int (__fastcall ***)(_QWORD, GUID *, CResource **))*((_QWORD *)v16 + 11);
      if ( v20 )
      {
        v18 = *(void (**)(void))(*(_QWORD *)v20 + 16LL);
        if ( (char *)v18 == (char *)CMILCOMBaseWeakRefSource<CResourceDeleter>::InternalRelease )
        {
          CMILCOMBaseWeakRefSource<CResourceDeleter>::InternalRelease(v20);
        }
        else
        {
          v18();
        }
      }
    }
    if ( v8 )
    {
      *(_DWORD *)a2 = 6;
    }
  }
}
