/*
 * XREFs of ?_InternalQueryInterface@CSystemAudioDeviceShared@@QEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?QueryInterface@?$CComAggObject@VCSystemAudioDeviceShared@@@ATL@@UEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@?$CComObject@VCSystemAudioDeviceShared@@@ATL@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ?InlineIsEqualUnknown@ATL@@YAHAEBU_GUID@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CSystemAudioDeviceShared::_InternalQueryInterface(
        CSystemAudioDeviceShared *this,
        const struct _GUID *a2,
        char **a3)
{
  GUID **i; // rbx
  GUID *v7; // r10
  GUID *v8; // rcx
  __int64 result; // rax
  int v10; // ebp
  char *v11; // rbx

  if ( !this )
  {
    return 2147942487LL;
  }
  if ( !a3 )
  {
    return 2147500035LL;
  }
  *a3 = 0LL;
  if ( !(unsigned int)ATL::InlineIsEqualUnknown(a2) )
  {
    for ( i = &`CSystemAudioDeviceShared::_GetEntries'::`2'::_entries; ; i += 3 )
    {
      v7 = i[2];
      if ( !v7 )
      {
        return 2147500034LL;
      }
      v8 = *i;
      if ( *i )
      {
        if ( v8->Data1 != a2->Data1
          || *(_DWORD *)&v8->Data2 != *(_DWORD *)&a2->Data2
          || *(_DWORD *)v8->Data4 != *(_DWORD *)a2->Data4
          || *(_DWORD *)&v8->Data4[4] != *(_DWORD *)&a2->Data4[4] )
        {
          continue;
        }
        v10 = 0;
      }
      else
      {
        v10 = 1;
      }
      if ( v7 == (GUID *)1 )
      {
        v11 = (char *)i[1] + (_QWORD)this;
        (*(void (__fastcall **)(char *))(*(_QWORD *)v11 + 8LL))(v11);
        *a3 = v11;
        return 0LL;
      }
      result = ((__int64 (__fastcall *)(CSystemAudioDeviceShared *, const struct _GUID *, char **, GUID *))i[2])(
                 this,
                 a2,
                 a3,
                 i[1]);
      if ( !(_DWORD)result || !v10 && (int)result < 0 )
      {
        return result;
      }
    }
  }
  (*(void (__fastcall **)(CSystemAudioDeviceShared *))(*(_QWORD *)this + 8LL))(this);
  *a3 = (char *)this;
  return 0LL;
}
