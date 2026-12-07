/*
 * XREFs of ?SetProperty@CDropShadow@@UEAAJIW4DCOMPOSITION_EXPRESSION_TYPE@@PEBX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?SetPropertyImpl@CResource@@IEAAJPEBUAnimatedProperty@AnimationHelper@@PEBX@Z
 */

__int64 __fastcall CDropShadow::SetProperty(CResource *a1, int a2, int a3, void *a4)
{
  const MIDL_STUBLESS_PROXY_INFO *i; // rax
  unsigned int v6; // ebx
  signed __int32 v7; // eax
  PMIDL_STUB_DESC pStubDesc; // rdx

  for ( i = (const MIDL_STUBLESS_PROXY_INFO *)&CDropShadow::k_rgAnimDef;
        ;
        i = (const MIDL_STUBLESS_PROXY_INFO *)((char *)i + 8) )
  {
    if ( i == &CSystemEventBrokerPublisher_ProxyInfo )
    {
      goto LABEL_3;
    }
    pStubDesc = i->pStubDesc;
    if ( a2 == LODWORD(i->pStubDesc->RpcInterfaceInformation)
      && (a3 == HIDWORD(pStubDesc->RpcInterfaceInformation) || !a3) )
    {
      break;
    }
  }
  if ( !pStubDesc )
  {
LABEL_3:
    v6 = -2147024809;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x80070057, 0x78u, 0LL);
    return v6;
  }
  v7 = CResource::SetPropertyImpl(a1, (const struct AnimationHelper::AnimatedProperty *)pStubDesc, a4);
  v6 = v7;
  if ( v7 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v7, 0x74u, 0LL);
  }
  return v6;
}
