/*
 * XREFs of ?SetTransformParent@CVisualMarshaler@DirectComposition@@IEAAJPEAVCApplicationChannel@2@PEAVCResourceMarshaler@2@_NPEA_N@Z
 * Callers:
 *     ?SetReferenceProperty@CVisualMarshaler@DirectComposition@@UEAAJPEAVCApplicationChannel@2@IPEAVCResourceMarshaler@2@PEA_N@Z
 * Callees:
 *     ?AddRef@CResourceMarshaler@DirectComposition@@QEAA_KXZ
 *     ?CreatePrivateMarshaler@CApplicationChannel@DirectComposition@@IEAAJIPEAPEAVCResourceMarshaler@2@@Z
 *     ?InitializeAndRegisterInternalResource@CApplicationChannel@DirectComposition@@IEAAJPEAVCResourceMarshaler@2@@Z
 *     ?ReleaseResource@CApplicationChannel@DirectComposition@@QEAA_KPEAVCResourceMarshaler@2@@Z
 *     ?SetResourceReferenceProperty@CApplicationChannel@DirectComposition@@QEAAJPEAVCResourceMarshaler@2@I0@Z
 *     _guard_dispatch_icall
 */

__int64 __fastcall DirectComposition::CVisualMarshaler::SetTransformParent(
        DirectComposition::CVisualMarshaler *this,
        struct DirectComposition::CApplicationChannel *a2,
        struct DirectComposition::CResourceMarshaler *a3,
        char a4,
        bool *a5)
{
  bool *v5; // r12
  struct DirectComposition::CResourceMarshaler *v7; // rcx
  int v8; // esi
  __int64 i; // rax
  __int64 v13; // rax
  char v14; // r13
  struct DirectComposition::CResourceMarshaler *v15; // rdi
  int v16; // eax
  struct DirectComposition::CResourceMarshaler *v18; // [rsp+50h] [rbp+8h] BYREF

  v5 = a5;
  v7 = (struct DirectComposition::CResourceMarshaler *)*((_QWORD *)this + 18);
  v8 = 0;
  if ( a3 != v7 )
  {
    if ( !a3 )
    {
LABEL_19:
      DirectComposition::CApplicationChannel::ReleaseResource(
        a2,
        *((DirectComposition::CResourceMarshaler **)this + 18));
      *((_QWORD *)this + 18) = a3;
LABEL_20:
      *((_DWORD *)this + 4) |= 0x200u;
      *v5 = 1;
      goto LABEL_16;
    }
    for ( i = *((unsigned int *)a3 + 9); (unsigned int)i < 0xBE; LODWORD(i) = dword_140281DA0[i] )
    {
      if ( (_DWORD)i == 184 )
      {
        DirectComposition::CResourceMarshaler::AddRef(a3);
        goto LABEL_19;
      }
    }
    if ( v7 )
    {
      v13 = (*(__int64 (__fastcall **)(struct DirectComposition::CResourceMarshaler *))(*(_QWORD *)v7 + 200LL))(v7);
      v14 = 0;
      v15 = (struct DirectComposition::CResourceMarshaler *)v13;
      if ( !v13 )
      {
        goto LABEL_11;
      }
      if ( *(_QWORD *)(v13 + 24) == 1LL )
      {
        goto LABEL_14;
      }
    }
    v15 = 0LL;
LABEL_11:
    v18 = 0LL;
    v14 = 1;
    v8 = DirectComposition::CApplicationChannel::CreatePrivateMarshaler((__int64)a2, 185LL, &v18);
    if ( v8 < 0 )
    {
      goto LABEL_21;
    }
    v8 = DirectComposition::CApplicationChannel::InitializeAndRegisterInternalResource(
           (DirectComposition::CConnection **)a2,
           v18);
    if ( v8 < 0 )
    {
      goto LABEL_21;
    }
    v15 = v18;
LABEL_14:
    v16 = DirectComposition::CApplicationChannel::SetResourceReferenceProperty(a2, v15, 0, a3);
    v8 = v16;
    if ( !v14 )
    {
      if ( v16 < 0 )
      {
        return (unsigned int)v8;
      }
      goto LABEL_16;
    }
    if ( v16 >= 0 )
    {
      DirectComposition::CApplicationChannel::ReleaseResource(
        a2,
        *((DirectComposition::CResourceMarshaler **)this + 18));
      *((_QWORD *)this + 18) = v15;
      goto LABEL_20;
    }
LABEL_21:
    DirectComposition::CApplicationChannel::ReleaseResource(a2, v15);
    return (unsigned int)v8;
  }
LABEL_16:
  if ( *((_BYTE *)this + 308) >> 7 != a4 )
  {
    if ( *((_QWORD *)this + 18) )
    {
      *((_DWORD *)this + 4) |= 0x200u;
      *v5 = 1;
    }
    *((_BYTE *)this + 308) = (a4 << 7) | *((_BYTE *)this + 308) & 0x7F;
  }
  return (unsigned int)v8;
}
