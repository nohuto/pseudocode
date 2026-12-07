/*
 * XREFs of ?SetTransformMatrixHelper@CVisualMarshaler@DirectComposition@@QEAAJPEAVCApplicationChannel@2@PEBX_KPEA_N@Z
 * Callers:
 *     ?SetBufferProperty@CVisualMarshaler@DirectComposition@@UEAAJPEAVCApplicationChannel@2@IPEBX_KPEA_N@Z
 * Callees:
 *     ?CreatePrivateMarshaler@CApplicationChannel@DirectComposition@@IEAAJIPEAPEAVCResourceMarshaler@2@@Z
 *     ?InitializeAndRegisterInternalResource@CApplicationChannel@DirectComposition@@IEAAJPEAVCResourceMarshaler@2@@Z
 *     ?ReleaseResource@CApplicationChannel@DirectComposition@@QEAA_KPEAVCResourceMarshaler@2@@Z
 *     ?SetBufferProperty@CSurfaceBrushMarshaler@DirectComposition@@UEAAJPEAVCApplicationChannel@2@IPEBX_KPEA_N@Z
 *     ?SetBufferProperty@CVisualMarshaler@DirectComposition@@UEAAJPEAVCApplicationChannel@2@IPEBX_KPEA_N@Z
 *     ?SetBufferProperty@CWindowNodeMarshaler@DirectComposition@@UEAAJPEAVCApplicationChannel@2@IPEBX_KPEA_N@Z
 *     _guard_dispatch_icall
 */

__int64 __fastcall DirectComposition::CVisualMarshaler::SetTransformMatrixHelper(
        DirectComposition::CVisualMarshaler *this,
        struct DirectComposition::CApplicationChannel *a2,
        RECT *a3,
        unsigned __int64 a4,
        bool *a5)
{
  __int64 v7; // rcx
  __int64 v10; // rax
  char v11; // r12
  struct DirectComposition::CResourceMarshaler *v12; // rbx
  int v13; // esi
  __int64 v14; // rax
  __int64 (__fastcall *v15)(DirectComposition::CVisualMarshaler *__hidden, struct DirectComposition::CApplicationChannel *, unsigned int, const void *, unsigned __int64, bool *); // rax
  int v16; // eax
  int v17; // eax
  unsigned int v18; // ecx
  __int64 i; // rax
  __int64 v20; // rcx
  bool *v22; // rax
  struct DirectComposition::CResourceMarshaler *v23; // [rsp+40h] [rbp-38h] BYREF
  bool v24; // [rsp+80h] [rbp+8h] BYREF

  v7 = *((_QWORD *)this + 17);
  if ( v7 )
  {
    v10 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v7 + 168LL))(v7);
    v11 = 0;
    v12 = (struct DirectComposition::CResourceMarshaler *)v10;
    if ( !v10 )
    {
      goto LABEL_5;
    }
    if ( *(_QWORD *)(v10 + 24) == 1LL )
    {
      goto LABEL_8;
    }
  }
  v12 = 0LL;
LABEL_5:
  v23 = 0LL;
  v11 = 1;
  v13 = DirectComposition::CApplicationChannel::CreatePrivateMarshaler((__int64)a2, 108LL, &v23);
  if ( v13 < 0
    || (v13 = DirectComposition::CApplicationChannel::InitializeAndRegisterInternalResource(
                (DirectComposition::CConnection **)a2,
                v23),
        v13 < 0) )
  {
LABEL_33:
    DirectComposition::CApplicationChannel::ReleaseResource(a2, v12);
    return (unsigned int)v13;
  }
  v12 = v23;
LABEL_8:
  v14 = *(_QWORD *)v12;
  v24 = 0;
  v15 = *(__int64 (__fastcall **)(DirectComposition::CVisualMarshaler *__hidden, struct DirectComposition::CApplicationChannel *, unsigned int, const void *, unsigned __int64, bool *))(v14 + 280);
  if ( v15 == DirectComposition::CVisualMarshaler::SetBufferProperty )
  {
    v16 = DirectComposition::CVisualMarshaler::SetBufferProperty(v12, a2, 0x11u, a3, a4, &v24);
  }
  else if ( (char *)v15 == (char *)DirectComposition::CSurfaceBrushMarshaler::SetBufferProperty )
  {
    v16 = DirectComposition::CSurfaceBrushMarshaler::SetBufferProperty(v12, a2, 17, a3, a4, &v24);
  }
  else if ( (char *)v15 == (char *)DirectComposition::CWindowNodeMarshaler::SetBufferProperty )
  {
    v16 = DirectComposition::CWindowNodeMarshaler::SetBufferProperty(v12, a2, 0x11u, (__int128 *)&a3->left, a4, &v24);
  }
  else
  {
    v16 = v15(v12, a2, 17u, a3, a4, &v24);
  }
  v13 = v16;
  if ( v16 >= 0 && v24 )
  {
    v17 = *((_DWORD *)v12 + 4);
    if ( (v17 & 2) == 0 )
    {
      if ( (v17 & 1) != 0 )
      {
        v18 = *((_DWORD *)v12 + 9);
        for ( i = v18; (unsigned int)i < 0xBE; LODWORD(i) = dword_140281DA0[i] )
        {
          if ( (_DWORD)i == 156 )
          {
            v20 = 472LL;
            goto LABEL_24;
          }
        }
        while ( 1 )
        {
          if ( v18 >= 0xBE )
          {
            v20 = 456LL;
            goto LABEL_24;
          }
          if ( v18 == 28 )
          {
            break;
          }
          v18 = dword_140281DA0[v18];
        }
        v20 = 488LL;
LABEL_24:
        *((_QWORD *)v12 + 1) = *(_QWORD *)((char *)a2 + v20);
        *(_QWORD *)((char *)a2 + v20) = v12;
      }
      *((_DWORD *)v12 + 4) |= 2u;
      *((_BYTE *)a2 + 264) |= 1u;
    }
  }
  if ( v11 )
  {
    if ( v13 >= 0 )
    {
      DirectComposition::CApplicationChannel::ReleaseResource(
        a2,
        *((DirectComposition::CResourceMarshaler **)this + 17));
      v22 = a5;
      *((_DWORD *)this + 4) |= 0x100u;
      *((_QWORD *)this + 17) = v12;
      *v22 = 1;
      return (unsigned int)v13;
    }
    goto LABEL_33;
  }
  return (unsigned int)v13;
}
