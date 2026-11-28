/*
 * XREFs of ?Invoke@?$DelegateInvokeHelper@U?$ITypedEventHandler@PEAVCortanaExperienceManager@Experience@Shell@Internal@Windows@@PEAUICortanaShownEventArgs@2345@@Foundation@Windows@@V_lambda_35ad86ac594206264079c4876d11e370_@@$0?0PEAUICortanaExperienceManager@Experience@Shell@Internal@3@PEAUICortanaShownEventArgs@6783@@?$DelegateArgTraits@P8?$ITypedEventHandler_impl@U?$AggregateType@PEAVCortanaExperienceManager@Experience@Shell@Internal@Windows@@PEAUICortanaExperienceManager@2345@@Internal@Foundation@Windows@@PEAUICortanaShownEventArgs@Experience@Shell@24@@Foundation@Windows@@EAAJPEAUICortanaExperienceManager@Experience@Shell@Internal@3@PEAUICortanaShownEventArgs@5673@@Z@Details@WRL@Microsoft@@UEAAJPEAUICortanaExperienceManager@Experience@Shell@Internal@Windows@@PEAUICortanaShownEventArgs@789Windows@@@Z @ 0x1800C40B0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnCortanaShown@CPenWorkspaceExperienceManager@@AEAAJPEAUICortanaExperienceManager@Experience@Shell@Internal@Windows@@PEAUICortanaShownEventArgs@3456@@Z @ 0x1800C4100 (-OnCortanaShown@CPenWorkspaceExperienceManager@@AEAAJPEAUICortanaExperienceManager@Experience@Sh.c)
 *     ?EnsureStackSnapshot@?$DelegateTraits@$0?0@WRL@Microsoft@@SAXJ@Z @ 0x180126BB0 (-EnsureStackSnapshot@-$DelegateTraits@$0-0@WRL@Microsoft@@SAXJ@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Microsoft::WRL::Details::DelegateArgTraits<long (Windows::Foundation::ITypedEventHandler_impl<Windows::Foundation::Internal::AggregateType<Windows::Internal::Shell::Experience::CortanaExperienceManager *,Windows::Internal::Shell::Experience::ICortanaExperienceManager *>,Windows::Internal::Shell::Experience::ICortanaShownEventArgs *>::*)(Windows::Internal::Shell::Experience::ICortanaExperienceManager *,Windows::Internal::Shell::Experience::ICortanaShownEventArgs *)>::DelegateInvokeHelper<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Experience::CortanaExperienceManager *,Windows::Internal::Shell::Experience::ICortanaShownEventArgs *>,_lambda_35ad86ac594206264079c4876d11e370_,-1,Windows::Internal::Shell::Experience::ICortanaExperienceManager *,Windows::Internal::Shell::Experience::ICortanaShownEventArgs *>::Invoke(
        __int64 a1,
        struct Windows::Internal::Shell::Experience::ICortanaExperienceManager *a2,
        struct Windows::Internal::Shell::Experience::ICortanaShownEventArgs *a3)
{
  __int64 (__fastcall *v3)(CPenWorkspaceExperienceManager *__hidden, struct Windows::Internal::Shell::Experience::ICortanaExperienceManager *, struct Windows::Internal::Shell::Experience::ICortanaShownEventArgs *); // r9
  CPenWorkspaceExperienceManager *v4; // rcx
  int v5; // eax
  unsigned int v6; // ebx

  v3 = *(__int64 (__fastcall **)(CPenWorkspaceExperienceManager *__hidden, struct Windows::Internal::Shell::Experience::ICortanaExperienceManager *, struct Windows::Internal::Shell::Experience::ICortanaShownEventArgs *))(a1 + 24);
  v4 = (CPenWorkspaceExperienceManager *)(*(_QWORD *)(a1 + 16) + *(int *)(a1 + 32));
  if ( v3 == CPenWorkspaceExperienceManager::OnCortanaShown )
    v5 = CPenWorkspaceExperienceManager::OnCortanaShown(v4, a2, a3);
  else
    v5 = ((__int64 (__fastcall *)(CPenWorkspaceExperienceManager *))v3)(v4);
  v6 = v5;
  if ( v5 < 0 )
    Microsoft::WRL::DelegateTraits<-1>::EnsureStackSnapshot((unsigned int)v5);
  return v6;
}
