/*
 * XREFs of ?OpenExternalSharedReadResource@CApplicationChannel@DirectComposition@@QEAAJIIPEAX@Z
 * Callers:
 *     ?ProcessCommandBufferIterator@CApplicationChannel@DirectComposition@@IEAAJPEAXI_NPEAK@Z
 * Callees:
 *     ?OpenInternalSharedReadResource@CApplicationChannel@DirectComposition@@QEAAJIPEBUResourceObject@2@PEAPEAVCResourceMarshaler@2@@Z
 *     ?RegisterExternalResource@CApplicationChannel@DirectComposition@@IEAAJPEAVCResourceMarshaler@2@IIW4RegistrationReason@12@@Z
 *     ?ResolveHandle@ResourceObject@DirectComposition@@KAJPEAXKDPEAPEAU12@@Z
 */

__int64 __fastcall DirectComposition::CApplicationChannel::OpenExternalSharedReadResource(
        DirectComposition::CConnection **this,
        unsigned int a2,
        int a3,
        void *a4)
{
  int v7; // r9d
  PVOID v8; // rcx
  __int64 i; // rax
  const struct DirectComposition::ResourceObject *v11; // rbx
  signed __int32 v12; // eax
  PVOID Object; // [rsp+30h] [rbp-18h] BYREF
  struct DirectComposition::CResourceMarshaler *v14; // [rsp+38h] [rbp-10h] BYREF

  v14 = 0LL;
  Object = 0LL;
  v7 = DirectComposition::ResourceObject::ResolveHandle(a4, 1u, 1, (struct DirectComposition::ResourceObject **)&Object);
  if ( v7 < 0 )
  {
    return (unsigned int)v7;
  }
  v8 = Object;
  for ( i = *((unsigned int *)Object + 9); ; LODWORD(i) = dword_140281DA0[i] )
  {
    if ( (unsigned int)i >= 0xBE )
    {
      ObfDereferenceObject(Object);
      return (unsigned int)-1073741811;
    }
    if ( (_DWORD)i == a3 )
    {
      break;
    }
  }
  if ( a3 != 180 )
  {
    _InterlockedCompareExchange((volatile signed __int32 *)Object + 14, 1, 0);
    if ( *((_DWORD *)v8 + 14) != 1 )
    {
      ObfDereferenceObject(Object);
      return (unsigned int)-1073741790;
    }
    v11 = (const struct DirectComposition::ResourceObject *)Object;
    goto LABEL_8;
  }
  _InterlockedCompareExchange((volatile signed __int32 *)Object + 14, 2, 0);
  v12 = _InterlockedCompareExchange((volatile signed __int32 *)v8 + 14, 3, 2);
  v11 = (const struct DirectComposition::ResourceObject *)Object;
  if ( v12 != 2 )
  {
    ObfDereferenceObject(Object);
    v7 = -1073741790;
  }
  if ( v7 >= 0 )
  {
LABEL_8:
    v7 = DirectComposition::CApplicationChannel::OpenInternalSharedReadResource(this, a3, v11, &v14);
    if ( v7 >= 0 )
    {
      return (unsigned int)DirectComposition::CApplicationChannel::RegisterExternalResource(
                             (__int64)this,
                             (unsigned int *)v14,
                             a2,
                             a3,
                             2);
    }
  }
  return (unsigned int)v7;
}
