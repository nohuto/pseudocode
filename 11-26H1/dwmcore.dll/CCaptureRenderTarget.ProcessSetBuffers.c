/*
 * XREFs of ?ProcessSetBuffers@CCaptureRenderTarget@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_CAPTURERENDERTARGET_SETBUFFERS@@PEBXI@Z
 * Callers:
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     ??$_Emplace_reallocate@V?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@?$vector@V?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@V?$allocator@V?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@@std@@AEAAPEAV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAV23@$$QEAV23@@Z
 *     ?ResetBuffers@CCaptureRenderTarget@@IEAAXXZ
 */

__int64 __fastcall CCaptureRenderTarget::ProcessSetBuffers(
        void ***this,
        struct CResourceTable *a2,
        const struct tagMILCMD_CAPTURERENDERTARGET_SETBUFFERS *a3,
        void **a4,
        unsigned int a5)
{
  __int64 v7; // rdi
  void *v8; // rax
  void **v10; // rdx
  char *v11; // rcx
  char *v12; // [rsp+38h] [rbp+10h] BYREF

  v12 = (char *)a2;
  if ( !*((_BYTE *)a3 + 8) )
  {
    CCaptureRenderTarget::ResetBuffers(this);
  }
  if ( a5 >> 3 )
  {
    v7 = a5 >> 3;
    do
    {
      v8 = *a4;
      if ( *a4 != (void *)-1LL )
      {
        v12 = (char *)*a4;
        v10 = this[341];
        if ( v10 == this[342] )
        {
          std::vector<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>::_Emplace_reallocate<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>(
            this + 340,
            v10,
            (void **)&v12);
          v11 = v12;
        }
        else
        {
          v11 = 0LL;
          *v10 = v8;
          ++this[341];
        }
        if ( (unsigned __int64)(v11 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
        {
          CloseHandle(v11);
        }
      }
      ++a4;
      --v7;
    }
    while ( v7 );
  }
  return 0LL;
}
