/*
 * XREFs of ??$MakeAndInitialize@VCreationThreadDispatcher@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCreationThreadDispatcher@@@Z
 * Callers:
 *     ??$MakeAndInitialize@VCreationThreadDispatcher@@V1@$$V@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCreationThreadDispatcher@@@WRL@Microsoft@@@012@@Z
 * Callees:
 *     ??0CreationThreadDispatcher@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UICreationThreadDispatcher@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?RuntimeClassInitialize@CreationThreadDispatcher@@QEAAJXZ
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CreationThreadDispatcher,CreationThreadDispatcher,>(
        CreationThreadDispatcher **a1)
{
  CreationThreadDispatcher *v2; // rax
  CreationThreadDispatcher *v3; // rbx
  volatile int *v4; // rdx
  int v5; // esi

  *a1 = 0LL;
  v2 = (CreationThreadDispatcher *)operator new(56LL, (const struct std::nothrow_t *)&std::nothrow);
  if ( !v2 )
  {
    return 2147942414LL;
  }
  v3 = CreationThreadDispatcher::CreationThreadDispatcher(v2);
  v5 = CreationThreadDispatcher::RuntimeClassInitialize(v3);
  if ( v5 >= 0 )
  {
    if ( v3 )
    {
      Microsoft::WRL::Details::SafeUnknownIncrementReference((CreationThreadDispatcher *)((char *)v3 + 44), v4);
      *a1 = v3;
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ICreationThreadDispatcher,Microsoft::WRL::FtmBase>::Release((volatile signed __int32 *)v3);
    }
    else
    {
      *a1 = 0LL;
    }
    return 0LL;
  }
  else
  {
    if ( v3 )
    {
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ICreationThreadDispatcher,Microsoft::WRL::FtmBase>::Release((volatile signed __int32 *)v3);
    }
    return (unsigned int)v5;
  }
}
