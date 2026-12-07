/*
 * XREFs of ?Initialize@CTypeAheadLocalMetadataProvider@@UEAAJPEBGPEBUTYPEAHEAD_LOCAL_SETTINGS@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     ?Init@CTypeAheadLocalSettings@@QEAAJPEBUTYPEAHEAD_LOCAL_SETTINGS@@@Z
 */

__int64 __fastcall CTypeAheadLocalMetadataProvider::Initialize(
        CTypeAheadLocalMetadataProvider *this,
        const unsigned __int16 *a2,
        const WCHAR **a3)
{
  __int64 result; // rax

  if ( !a2 )
  {
    a2 = &pszStart;
  }
  result = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
             (__int64)this + 64,
             (__int64)a2,
             0xFFFFFFFFFFFFFFFFuLL);
  if ( (int)result >= 0 )
  {
    return CTypeAheadLocalSettings::Init((CTypeAheadLocalMetadataProvider *)((char *)this + 16), a3);
  }
  return result;
}
