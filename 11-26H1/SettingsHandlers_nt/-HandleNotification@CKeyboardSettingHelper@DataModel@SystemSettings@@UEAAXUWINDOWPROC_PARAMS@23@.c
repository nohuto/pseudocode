/*
 * XREFs of ?HandleNotification@CKeyboardSettingHelper@DataModel@SystemSettings@@UEAAXUWINDOWPROC_PARAMS@23@@Z @ 0x180074DA0
 * Callers:
 *     <none>
 * Callees:
 *     SystemSettings::DataModel::_anonymous_namespace_::GetKeyState_tagFILTERKEYS_50_ @ 0x180073194 (SystemSettings--DataModel--_anonymous_namespace_--GetKeyState_tagFILTERKEYS_50_.c)
 *     SystemSettings::DataModel::_anonymous_namespace_::GetKeyState_tagSTICKYKEYS_58_ @ 0x1800731EC (SystemSettings--DataModel--_anonymous_namespace_--GetKeyState_tagSTICKYKEYS_58_.c)
 *     SystemSettings::DataModel::_anonymous_namespace_::GetKeyState_tagTOGGLEKEYS_52_ @ 0x180073244 (SystemSettings--DataModel--_anonymous_namespace_--GetKeyState_tagTOGGLEKEYS_52_.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall SystemSettings::DataModel::CKeyboardSettingHelper::HandleNotification(__int64 a1, __int64 a2)
{
  int v3; // eax
  __int64 KeyState_tagSTICKYKEYS_58; // rax
  unsigned __int64 v5; // rdx
  void (__fastcall *v6)(__int64, unsigned __int64); // rax
  unsigned __int64 v7; // rdx
  unsigned __int64 pvParam[5]; // [rsp+20h] [rbp-28h] BYREF

  if ( *(_DWORD *)(a2 + 8) == 26 && !*(_BYTE *)(a1 + 281) )
  {
    v3 = *(_DWORD *)(a1 + 268);
    if ( v3 == 58 )
    {
      if ( *(_QWORD *)(a2 + 16) != 59LL )
        return;
      KeyState_tagSTICKYKEYS_58 = SystemSettings::DataModel::_anonymous_namespace_::GetKeyState_tagSTICKYKEYS_58_();
LABEL_6:
      v5 = KeyState_tagSTICKYKEYS_58;
      v6 = *(void (__fastcall **)(__int64, unsigned __int64))(*(_QWORD *)a1 + 16LL);
LABEL_13:
      v7 = HIDWORD(v5);
      LOBYTE(v7) = v7 & 1;
      v6(a1, v7);
      return;
    }
    if ( v3 == 52 )
    {
      if ( *(_QWORD *)(a2 + 16) != 53LL )
        return;
      KeyState_tagSTICKYKEYS_58 = SystemSettings::DataModel::_anonymous_namespace_::GetKeyState_tagTOGGLEKEYS_52_();
      goto LABEL_6;
    }
    if ( v3 == 50 && *(_QWORD *)(a2 + 16) == 51LL )
    {
      SystemSettings::DataModel::_anonymous_namespace_::GetKeyState_tagFILTERKEYS_50_(pvParam);
      v5 = pvParam[0];
      v6 = *(void (__fastcall **)(__int64, unsigned __int64))(*(_QWORD *)a1 + 16LL);
      goto LABEL_13;
    }
  }
}
