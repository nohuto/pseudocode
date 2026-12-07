/*
 * XREFs of ??1OutRef@RoVariant@@QEAA@XZ
 * Callers:
 *     ?_GetCustomStringProperty@CExtensionListItem@@AEAAJPEBGPEAPEAG@Z
 *     _CSingleViewShellExperience::OnViewPropertiesChangedBase_::_1_::dtor$7
 *     _CSoftLandingExperienceManager::OnViewPropertiesChanging_::_1_::dtor$20
 *     _CSoftLandingExperienceManager::OnViewPropertiesChanging_::_1_::dtor$8
 *     _CSoftLandingExperienceManager::ProcessGuidedToursAnchorUpdate_::_1_::dtor$5
 *     _CSoftLandingExperienceManager::ReadCommonViewProperties_::_1_::dtor$4
 *     _LaunchStoreForError_::_1_::dtor$19
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
void __fastcall RoVariant::OutRef::~OutRef(RoVariant::OutRef *this)
{
  __int64 *v1; // r14
  __int64 v2; // rbx
  int v3; // eax
  int v4; // edi
  __int64 v5; // rsi
  __int64 v6; // rcx
  int v7; // eax
  __int64 v8; // [rsp+30h] [rbp+8h] BYREF

  v1 = *(__int64 **)this;
  v2 = *((_QWORD *)this + 1);
  if ( v2 )
  {
    v8 = 0LL;
    v3 = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))v2)(
           v2,
           &GUID_4bd682dd_7554_40e9_9a9b_82654ede7e62,
           &v8);
    v4 = v3;
    if ( v3 < 0 )
    {
      if ( v3 == -2147467262 )
      {
        v5 = v2;
        v4 = 3;
      }
      else
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
        v5 = 0LL;
      }
    }
    else
    {
      v5 = v8;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
      v4 = 7;
    }
  }
  else
  {
    v5 = 0LL;
    v4 = 0;
  }
  v6 = *v1;
  *v1 = v5;
  v7 = *((_DWORD *)v1 + 2);
  *((_DWORD *)v1 + 2) = v4;
  if ( v6 )
  {
    if ( ((v7 - 3) & 0xFFFFFFFB) == 0 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
    }
  }
}
