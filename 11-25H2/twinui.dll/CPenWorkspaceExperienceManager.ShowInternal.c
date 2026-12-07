/*
 * XREFs of ?ShowInternal@CPenWorkspaceExperienceManager@@AEAAJPEBG@Z
 * Callers:
 *     ?LaunchHome@CPenWorkspaceExperienceManager@@AEAAJXZ
 *     ?LaunchOrTogglePenWorkspaceInternal@CPenWorkspaceExperienceManager@@AEAAJW4PenWorkspaceVerb@Experience@Shell@Internal@Windows@@UPoint@Foundation@6@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@@Z
 *     ?Provider@SingleViewExperienceLogging@@SAPEBU_tlgProvider_t@@XZ
 *     ?ReactivateApp@CPenWorkspaceExperienceManager@@AEAAJPEBG@Z
 *     ?Show@CPenWorkspaceExperienceManager@@AEAAJPEBG@Z
 */

__int64 __fastcall CPenWorkspaceExperienceManager::ShowInternal(CPenWorkspaceExperienceManager *this, WCHAR *a2)
{
  const struct _tlgProvider_t *v4; // rax
  __int64 v5; // r9
  WCHAR *v7; // [rsp+40h] [rbp+8h] BYREF

  v4 = SingleViewExperienceLogging::Provider((__int64)this);
  if ( *(_DWORD *)v4 > 5u )
  {
    v7 = a2;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>>(
      (__int64)v4,
      byte_1804678C0,
      0LL,
      v5,
      (const WCHAR **)&v7);
  }
  if ( *((_DWORD *)this + 151) == 1 && (int)((double)(clock() - *((_DWORD *)this + 153)) / 1000.0 * 1000.0) < 2000 )
  {
    return 0LL;
  }
  if ( *((_DWORD *)this + 46) == 2 )
  {
    return CPenWorkspaceExperienceManager::ReactivateApp(this, a2);
  }
  return CPenWorkspaceExperienceManager::Show((HSTRING *)this, (char *)a2);
}
