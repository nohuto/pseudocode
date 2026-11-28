/*
 * XREFs of ?HandleNotification@CKeyboardSettingHelper@DataModel@SystemSettings@@UEAAXUWINDOWPROC_PARAMS@23@@Z @ 0x1800CAD20
 * Callers:
 *     <none>
 * Callees:
 *     SystemSettings::DataModel::_anonymous_namespace_::GetKeyState_tagFILTERKEYS_50_ @ 0x1800C924C (SystemSettings--DataModel--_anonymous_namespace_--GetKeyState_tagFILTERKEYS_50_.c)
 *     SystemSettings::DataModel::_anonymous_namespace_::GetKeyState_tagSTICKYKEYS_58_ @ 0x1800C92A4 (SystemSettings--DataModel--_anonymous_namespace_--GetKeyState_tagSTICKYKEYS_58_.c)
 *     SystemSettings::DataModel::_anonymous_namespace_::GetKeyState_tagTOGGLEKEYS_52_ @ 0x1800C92F8 (SystemSettings--DataModel--_anonymous_namespace_--GetKeyState_tagTOGGLEKEYS_52_.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall SystemSettings::DataModel::CKeyboardSettingHelper::HandleNotification(__int64 *a1, __int64 a2)
{
  int v3; // eax
  __int64 v4; // rbx
  __int64 KeyState_tagSTICKYKEYS_58; // rax
  __int64 v6; // rdx
  unsigned __int64 v7; // rdx
  unsigned __int64 pvParam; // [rsp+20h] [rbp-28h] BYREF

  if ( *(_DWORD *)(a2 + 8) == 26 && !*((_BYTE *)a1 + 281) )
  {
    v3 = *((_DWORD *)a1 + 67);
    if ( v3 == 58 )
    {
      if ( *(_QWORD *)(a2 + 16) != 59LL )
        return;
      v4 = *a1;
      KeyState_tagSTICKYKEYS_58 = SystemSettings::DataModel::_anonymous_namespace_::GetKeyState_tagSTICKYKEYS_58_();
      goto LABEL_6;
    }
    if ( v3 == 52 )
    {
      if ( *(_QWORD *)(a2 + 16) == 53LL )
      {
        v4 = *a1;
        KeyState_tagSTICKYKEYS_58 = SystemSettings::DataModel::_anonymous_namespace_::GetKeyState_tagTOGGLEKEYS_52_();
LABEL_6:
        LOBYTE(v6) = BYTE4(KeyState_tagSTICKYKEYS_58) & 1;
        (*(void (__fastcall **)(__int64 *, __int64))(v4 + 16))(a1, v6);
      }
    }
    else if ( v3 == 50 && *(_QWORD *)(a2 + 16) == 51LL )
    {
      SystemSettings::DataModel::_anonymous_namespace_::GetKeyState_tagFILTERKEYS_50_(&pvParam);
      v7 = HIDWORD(pvParam);
      LOBYTE(v7) = BYTE4(pvParam) & 1;
      (*(void (__fastcall **)(__int64 *, unsigned __int64))(*a1 + 16))(a1, v7);
    }
  }
}
