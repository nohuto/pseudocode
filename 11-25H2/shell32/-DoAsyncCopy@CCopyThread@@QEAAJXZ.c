/*
 * XREFs of ?DoAsyncCopy@CCopyThread@@QEAAJXZ @ 0x1804C0AD8
 * Callers:
 *     TransferFileContents @ 0x1804C31E8 (TransferFileContents.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x18000DE1C (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     ?Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z @ 0x18001B940 (-Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z.c)
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x180020F40 (-SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180021040 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Detai.c)
 */

__int64 __fastcall CCopyThread::DoAsyncCopy(CCopyThread *this)
{
  int v2; // ebx
  volatile int *v3; // rdx

  v2 = CMarshaledInterface::Marshal(
         (__int64 *)this + 5,
         &GUID_0000010e_0000_0000_c000_000000000046,
         *((struct IUnknown **)this + 4),
         1);
  if ( v2 >= 0 )
  {
    SafeRelease<IViewSettings>((__int64 *)this + 4);
    Microsoft::WRL::Details::SafeUnknownIncrementReference((CCopyThread *)((char *)this + 12), v3);
    if ( SHCreateThread(CCopyThread::s_CopyThreadProc, this, 0xAu, 0LL)
      || GetLastError() == 87 && SHCreateThread(CCopyThread::s_CopyThreadProc, this, 8u, 0LL) )
    {
      return 0;
    }
    else
    {
      v2 = -2147024882;
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release((volatile signed __int32 *)this);
    }
  }
  return (unsigned int)v2;
}
