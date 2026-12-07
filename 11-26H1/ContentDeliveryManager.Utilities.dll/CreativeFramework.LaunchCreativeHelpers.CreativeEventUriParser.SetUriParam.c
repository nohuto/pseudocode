/*
 * XREFs of ?SetUriParam@CreativeEventUriParser@LaunchCreativeHelpers@CreativeFramework@@AEAAJPEBG0@Z
 * Callers:
 *     ?Parse@CreativeEventUriParser@LaunchCreativeHelpers@CreativeFramework@@QEAAJPEBG@Z
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CreativeFramework::LaunchCreativeHelpers::CreativeEventUriParser::SetUriParam(
        CreativeFramework::LaunchCreativeHelpers::CreativeEventUriParser *this,
        const unsigned __int16 *a2,
        char *a3)
{
  wchar_t **i; // rbx
  unsigned int v7; // ebx
  __int64 v8; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  for ( i = &off_18017F9F0; ; i += 2 )
  {
    if ( i == (wchar_t **)&std::invalid_argument `RTTI Type Descriptor' )
    {
      goto LABEL_8;
    }
    if ( CompareStringOrdinal(a2, -1, *i, -1, 1) == 2 )
    {
      break;
    }
  }
  if ( *((_DWORD *)i + 2) == -1 )
  {
LABEL_8:
    v7 = -2147024809;
    v8 = 93LL;
    goto LABEL_9;
  }
  v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
         (__int64)this + 24 * *((int *)i + 2),
         a3,
         0xFFFFFFFFFFFFFFFFuLL);
  if ( (v7 & 0x80000000) == 0 )
  {
    return v7;
  }
  v8 = 94LL;
LABEL_9:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v8,
    (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\lib\\launchcreative\\creativeeventuriparser.cpp",
    (const char *)v7);
  return v7;
}
