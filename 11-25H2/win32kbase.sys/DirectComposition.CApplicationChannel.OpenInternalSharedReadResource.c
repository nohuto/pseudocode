/*
 * XREFs of ?OpenInternalSharedReadResource@CApplicationChannel@DirectComposition@@QEAAJIPEBUResourceObject@2@PEAPEAVCResourceMarshaler@2@@Z
 * Callers:
 *     ?OpenExternalSharedReadResource@CApplicationChannel@DirectComposition@@QEAAJIIPEAX@Z
 * Callees:
 *     ?InitializeAndRegisterInternalResource@CApplicationChannel@DirectComposition@@IEAAJPEAVCResourceMarshaler@2@@Z
 *     DirectComposition::Memory::AllocateAndClear_0
 */

__int64 __fastcall DirectComposition::CApplicationChannel::OpenInternalSharedReadResource(
        DirectComposition::CConnection **this,
        int a2,
        const struct DirectComposition::ResourceObject *a3,
        struct DirectComposition::CResourceMarshaler **a4)
{
  const struct DirectComposition::ResourceObject *v4; // rdi
  __int64 v8; // rax
  struct DirectComposition::CResourceMarshaler *v9; // rbx
  __int64 result; // rax
  __int64 v11; // rax

  v4 = a3;
  LOBYTE(a3) = 1;
  if ( a2 == 180 )
  {
    v11 = DirectComposition::Memory::AllocateAndClear_0(0x48uLL, 1953907524LL, (__int64)a3);
    v9 = (struct DirectComposition::CResourceMarshaler *)v11;
    if ( v11 )
    {
      *(_DWORD *)(v11 + 32) = 0;
      *(_QWORD *)(v11 + 48) = 0LL;
      *(_QWORD *)(v11 + 24) = 1LL;
      *(_DWORD *)(v11 + 20) = ~(_DWORD)v11 ^ 1;
      *(_QWORD *)(v11 + 56) = (char *)v4 + 24;
      *(_DWORD *)(v11 + 36) = 133;
      *(_QWORD *)v11 = &DirectComposition::CVisualTargetMarshaler::`vftable';
    }
    else
    {
      v9 = 0LL;
    }
  }
  else
  {
    v8 = DirectComposition::Memory::AllocateAndClear_0(0x40uLL, 812860228LL, (__int64)a3);
    v9 = (struct DirectComposition::CResourceMarshaler *)v8;
    if ( !v8 )
    {
LABEL_13:
      ObfDereferenceObject(v4);
      return 3221225495LL;
    }
    *(_DWORD *)(v8 + 32) = 0;
    *(_QWORD *)(v8 + 48) = 0LL;
    *(_QWORD *)(v8 + 24) = 1LL;
    *(_DWORD *)(v8 + 36) = a2;
    *(_DWORD *)(v8 + 20) = ~(_DWORD)v8 ^ 1;
    *(_QWORD *)v8 = &DirectComposition::CSharedResourceMarshaler<DirectComposition::CResourceMarshaler,0>::`vftable';
    *(_QWORD *)(v8 + 56) = (char *)v4 + 24;
  }
  if ( !v9 )
  {
    if ( a2 == 180 )
    {
      *((_DWORD *)v4 + 14) = 2;
    }
    goto LABEL_13;
  }
  result = DirectComposition::CApplicationChannel::InitializeAndRegisterInternalResource(this, v9);
  if ( (int)result >= 0 )
  {
    *a4 = v9;
  }
  return result;
}
