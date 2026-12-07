/*
 * XREFs of ?SetPrimaryViewId@TouchKeyboardExperienceManager@@AEAAXI@Z
 * Callers:
 *     ?InitializeViewInfoIfNeeded@TouchKeyboardExperienceManager@@AEAAJPEAUKBViewInfo@@@Z
 *     _lambda_a633ee89d8cf9a236f931c9a8239c1eb_::operator()
 * Callees:
 *     ??$SetPrimaryViewId@AEAI@TouchKeyboardExperienceTelemetryLogger@@SAXAEAI@Z
 *     ?SetPrimaryViewId@TabTipAdapterPolicy@KeyboardHosting@@UEAAJI@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall TouchKeyboardExperienceManager::SetPrimaryViewId(TouchKeyboardExperienceManager *this, unsigned int a2)
{
  __int64 v4; // rcx
  KeyboardHosting::TabTipAdapterPolicy *v5; // rcx
  __int64 (__fastcall *v6)(KeyboardHosting::TabTipAdapterPolicy *, int); // rax
  unsigned int v7; // [rsp+38h] [rbp+10h] BYREF

  v7 = a2;
  TouchKeyboardExperienceTelemetryLogger::SetPrimaryViewId<unsigned int &>((int *)&v7);
  v4 = *((_QWORD *)this + 72);
  *((_DWORD *)this + 151) = a2;
  if ( *(_DWORD *)(v4 + 936) != a2 )
  {
    *(_DWORD *)(v4 + 936) = a2;
    v5 = *(KeyboardHosting::TabTipAdapterPolicy **)(v4 + 128);
    v6 = *(__int64 (__fastcall **)(KeyboardHosting::TabTipAdapterPolicy *, int))(*(_QWORD *)v5 + 296LL);
    if ( v6 == KeyboardHosting::TabTipAdapterPolicy::SetPrimaryViewId )
    {
      KeyboardHosting::TabTipAdapterPolicy::SetPrimaryViewId(v5, a2);
    }
    else
    {
      v6(v5, a2);
    }
  }
}
