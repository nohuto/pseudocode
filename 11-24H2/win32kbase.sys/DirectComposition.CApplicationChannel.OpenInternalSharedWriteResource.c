/*
 * XREFs of ?OpenInternalSharedWriteResource@CApplicationChannel@DirectComposition@@QEAAJIPEAUResourceObject@2@PEAPEAVCResourceMarshaler@2@@Z
 * Callers:
 *     ?CreateExternalSharedResource@CApplicationChannel@DirectComposition@@QEAAJII@Z
 *     ?OpenExternalSharedWriteResource@CApplicationChannel@DirectComposition@@QEAAJIIPEAX@Z
 * Callees:
 *     ??0CVisualMarshaler@DirectComposition@@QEAA@XZ
 *     ?GeneratedCreateSharedWriteMarshaler@DirectComposition@@YAJIPEBVCSharedSystemResource@1@PEAPEAVCResourceMarshaler@1@@Z
 *     ?InitializeAndRegisterInternalResource@CApplicationChannel@DirectComposition@@IEAAJPEAVCResourceMarshaler@2@@Z
 *     DirectComposition::Memory::AllocateAndClear_0
 */

__int64 __fastcall DirectComposition::CApplicationChannel::OpenInternalSharedWriteResource(
        DirectComposition::CConnection **this,
        unsigned int a2,
        struct DirectComposition::ResourceObject *a3,
        struct DirectComposition::CResourceMarshaler **a4)
{
  struct DirectComposition::ResourceObject *v5; // rsi
  int v7; // edi
  struct DirectComposition::CResourceMarshaler *v8; // rbx
  DirectComposition::CVisualMarshaler *v10; // rax
  struct DirectComposition::CResourceMarshaler *v11; // [rsp+20h] [rbp-18h] BYREF

  v11 = 0LL;
  v5 = a3;
  if ( a2 != 180 )
  {
    v7 = DirectComposition::GeneratedCreateSharedWriteMarshaler(
           (DirectComposition *)a2,
           (__int64)a3 + 24,
           (const struct DirectComposition::CSharedSystemResource *)&v11,
           a4);
    if ( v7 >= 0 )
    {
      v8 = v11;
      goto LABEL_4;
    }
LABEL_10:
    *((_DWORD *)v5 + 15) = 0;
    ObfDereferenceObject(v5);
    return (unsigned int)v7;
  }
  LOBYTE(a3) = 1;
  v10 = (DirectComposition::CVisualMarshaler *)DirectComposition::Memory::AllocateAndClear_0(
                                                 0x178uLL,
                                                 1986544452LL,
                                                 (__int64)a3);
  v8 = v10;
  if ( !v10 )
  {
    v7 = -1073741801;
    goto LABEL_10;
  }
  DirectComposition::CVisualMarshaler::CVisualMarshaler(v10);
  *(_QWORD *)v8 = &DirectComposition::CHostVisualMarshaler::`vftable';
  *((_QWORD *)v8 + 46) = (char *)v5 + 24;
LABEL_4:
  v7 = DirectComposition::CApplicationChannel::InitializeAndRegisterInternalResource(this, v8);
  if ( v7 >= 0 )
  {
    *a4 = v8;
  }
  return (unsigned int)v7;
}
