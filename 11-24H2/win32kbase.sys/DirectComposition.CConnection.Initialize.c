/*
 * XREFs of ?Initialize@CConnection@DirectComposition@@AEAAJXZ
 * Callers:
 *     ?OnSessionCreation@CConnection@DirectComposition@@SAJH@Z
 * Callees:
 *     ?Create@CSystemChannel@DirectComposition@@SAJPEAVCConnection@2@PEAPEAV12@@Z
 *     ?Initialize@CChannelGroup@DirectComposition@@QEAAJXZ
 *     ?Win32AllocPoolImpl@@YAPEAX_K0K@Z
 *     GreDeleteFastMutex
 *     memset
 */

__int64 __fastcall DirectComposition::CConnection::Initialize(DirectComposition::CConnection *this)
{
  _ERESOURCE *v2; // rax
  _ERESOURCE *v3; // rdi
  int SessionTokenManager; // ebx
  _ERESOURCE *v5; // rax

  v2 = (_ERESOURCE *)Win32AllocPoolImpl(64LL, 0x68uLL, 0x73634344u);
  v3 = v2;
  if ( v2 )
  {
    memset(v2, 0, sizeof(_ERESOURCE));
    SessionTokenManager = ExInitializeResourceLite(v3);
    if ( SessionTokenManager >= 0 )
    {
      *((_QWORD *)this + 2) = v3;
      SessionTokenManager = DirectComposition::CChannelGroup::Initialize((DirectComposition::CConnection *)((char *)this + 24));
      if ( SessionTokenManager < 0 )
      {
        return (unsigned int)SessionTokenManager;
      }
      v5 = (_ERESOURCE *)Win32AllocPoolImpl(64LL, 0x68uLL, 0x73634344u);
      v3 = v5;
      if ( !v5 )
      {
        return (unsigned int)-1073741801;
      }
      memset(v5, 0, sizeof(_ERESOURCE));
      SessionTokenManager = DirectComposition::CSystemChannel::Create(
                              this,
                              (struct DirectComposition::CSystemChannel **)this + 19);
      if ( SessionTokenManager >= 0 )
      {
        SessionTokenManager = DxgkGetSessionTokenManager((__int64)this + 296);
      }
    }
    GreDeleteFastMutex((char *)v3);
    return (unsigned int)SessionTokenManager;
  }
  return (unsigned int)-1073741801;
}
