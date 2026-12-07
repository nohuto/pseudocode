/*
 * XREFs of ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@QEBG$$QEAV10@@Z
 * Callers:
 *     ?Execute@BootDisconnectedState@implementation@Shell@Internal@Windows@winrt@@UEAAXAEBV?$shared_ptr@URemoteSessionInformation@implementation@Shell@Internal@Windows@winrt@@@std@@W4CloudPCState@3456@@Z
 *     ?PublishThemeBools@TextUIThemeManager@KeyboardHosting@@AEAAXPEBGAEBV?$optional@UBoolPair@Snapshot@TextUIThemeManager@KeyboardHosting@@@std@@1@Z
 *     ?PublishThemeDwords@TextUIThemeManager@KeyboardHosting@@AEAAXPEBGAEBV?$optional@UDwordPair@Snapshot@TextUIThemeManager@KeyboardHosting@@@std@@1@Z
 *     ?PublishThemeStrings@TextUIThemeManager@KeyboardHosting@@AEAAXPEBGAEBUStringPair@Snapshot@12@1@Z
 *     ?RegisterCompatJsonWriteTimeRegistryWatcher@AppBackupListener@implementation@Shell@Internal@Windows@winrt@@AEAAXXZ
 *     ?RegisterRegistryWatchers@AppBackupListener@implementation@Shell@Internal@Windows@winrt@@AEAAXXZ
 *     ?UpdateShellPreferenceBasedOnThemeString@TouchKeyboardExperienceManager@@AEAAXQEBGAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 *     ?UpdateShellPreferencesBasedOnThemesBool@TouchKeyboardExperienceManager@@AEAAXPEBGPEA_N11@Z
 *     ?UpdateShellPreferencesBasedOnThemesDWORD@TouchKeyboardExperienceManager@@AEAAXPEBGKKPEA_NPEAK2@Z
 *     ?UpdateShellPreferencesBasedOnThemesString@TouchKeyboardExperienceManager@@AEAAXPEBGAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@1@Z
 *     _anonymous_namespace_::CreateTemporaryFile
 *     _lambda_3e3d6084102ea12775201c324e2ccf34_::operator()
 * Callees:
 *     ??$_Reallocate_grow_by@V_lambda_156f8c05752017390d6185e99ef4c093_@@_KPEBG_K@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAAEAV01@_KV_lambda_156f8c05752017390d6185e99ef4c093_@@_KPEBG2@Z
 *     memcpy_0
 *     memmove_0
 */

__int64 __fastcall std::operator+<unsigned short>(__int64 a1, char *a2, __int64 a3, __int64 a4)
{
  void **v4; // rdi
  unsigned __int64 v5; // rsi
  unsigned __int64 v8; // rcx
  __int64 v9; // r8
  __int64 result; // rax
  char *v11; // r12
  __int64 v12; // r14

  v4 = (void **)a3;
  v5 = -1LL;
  do
  {
    ++v5;
  }
  while ( *(_WORD *)&a2[2 * v5] );
  v8 = *(_QWORD *)(a3 + 24);
  v9 = *(_QWORD *)(a3 + 16);
  if ( (char *)v5 <= (char *)v4[3] - v9 )
  {
    v11 = (char *)v4;
    v4[2] = (void *)(v9 + v5);
    if ( v8 > 7 )
    {
      v11 = (char *)*v4;
    }
    if ( &a2[2 * v5] <= v11 || a2 > &v11[2 * v9] )
    {
      v12 = v5;
    }
    else if ( v11 > a2 )
    {
      v12 = (v11 - a2) >> 1;
    }
    else
    {
      v12 = 0LL;
    }
    memmove_0(&v11[2 * v5], v11, 2 * v9 + 2);
    memcpy_0(v11, a2, 2 * v12);
    memcpy_0(&v11[2 * v12], &a2[2 * v12 + 2 * v5], 2 * (v5 - v12));
  }
  else
  {
    v4 = std::wstring::_Reallocate_grow_by<_lambda_156f8c05752017390d6185e99ef4c093_,unsigned __int64,unsigned short const *,unsigned __int64>(
           v4,
           v5,
           v9,
           a4,
           a2,
           v5);
  }
  result = a1;
  *(_OWORD *)a1 = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_OWORD *)a1 = *(_OWORD *)v4;
  *(_OWORD *)(a1 + 16) = *((_OWORD *)v4 + 1);
  v4[2] = 0LL;
  v4[3] = (void *)7;
  *(_WORD *)v4 = 0;
  return result;
}
