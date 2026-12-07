/*
 * XREFs of ?MeshGeometry2DUpdate@CChannel@@UEAAJIHPEBUD2D_POINT_3F@@PEBUD2D_POINT_2F@@IPEBII@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AddItemData@CDataStreamWriter@@QEAAJPEBXI@Z
 *     ?BeginCommand@CChannel@@AEAAJPEAXII@Z
 *     ?CheckHandle@CChannel@@AEAAXIW4MIL_RESOURCE_TYPE@@@Z
 *     ?EndItem@CDataStreamWriter@@QEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SendCommand@CChannel@@QEAAJPEAXI@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CChannel::MeshGeometry2DUpdate(
        CChannel *this,
        unsigned int a2,
        unsigned int a3,
        const struct D2D_POINT_3F *a4,
        const struct D2D_POINT_2F *a5,
        unsigned int a6,
        const unsigned int *a7,
        unsigned int a8)
{
  __int64 v8; // rdi
  int v13; // eax
  int v14; // ebx
  unsigned __int64 v15; // r9
  __int64 v16; // rdx
  int v18; // eax
  unsigned int v19; // r14d
  unsigned __int64 v20; // r9
  __int64 v21; // rdx
  int v22; // [rsp+20h] [rbp-10h] BYREF
  unsigned int v23[3]; // [rsp+24h] [rbp-Ch]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+28h]

  v8 = *((_QWORD *)this + 8);
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 56LL))(v8);
  CChannel::CheckHandle((__int64)this, a2, 109);
  v22 = 559;
  v23[0] = a2;
  v23[1] = a3;
  v13 = CChannel::SendCommand((void ***)this, &v22, 0xCu);
  v14 = v13;
  if ( v13 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1800LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\global\\channel.cpp",
      (const char *)(unsigned int)v13);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 80LL))(v8);
    return (unsigned int)v14;
  }
  v23[1] = 0;
  v22 = 560;
  v23[0] = a2;
  v15 = 12LL * a6;
  if ( v15 > 0xFFFFFFFF )
  {
    v16 = 1806LL;
LABEL_4:
    v14 = -2147024362;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v16,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\global\\channel.cpp",
      (const char *)0x80070216LL);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 80LL))(v8);
    return (unsigned int)v14;
  }
  v23[1] = 12 * a6;
  v18 = CChannel::BeginCommand((void ***)this, &v22, 0xCu, v15);
  v19 = v18;
  if ( v18 >= 0 )
  {
    CDataStreamWriter::AddItemData(*((CDataStreamWriter **)this + 22), a4, v23[1]);
    CDataStreamWriter::EndItem(*((CDataStreamWriter **)this + 22));
    v22 = 562;
    v23[1] = 0;
    v23[0] = a2;
    if ( 8 * (unsigned __int64)a6 > 0xFFFFFFFF )
    {
      v16 = 1815LL;
      goto LABEL_4;
    }
    v23[1] = 8 * a6;
    v14 = CChannel::BeginCommand((void ***)this, &v22, 0xCu, 8 * a6);
    if ( v14 < 0 )
    {
      v21 = 1816LL;
    }
    else
    {
      CDataStreamWriter::AddItemData(*((CDataStreamWriter **)this + 22), a5, v23[1]);
      CDataStreamWriter::EndItem(*((CDataStreamWriter **)this + 22));
      v20 = 4LL * a8;
      v23[1] = 0;
      v22 = 564;
      v23[0] = a2;
      if ( v20 > 0xFFFFFFFF )
      {
        v14 = -2147024362;
        v21 = 1824LL;
      }
      else
      {
        v23[1] = 4 * a8;
        v14 = CChannel::BeginCommand((void ***)this, &v22, 0xCu, v20);
        if ( v14 >= 0 )
        {
          CDataStreamWriter::AddItemData(*((CDataStreamWriter **)this + 22), a7, v23[1]);
          CDataStreamWriter::EndItem(*((CDataStreamWriter **)this + 22));
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 80LL))(v8);
          return 0LL;
        }
        v21 = 1825LL;
      }
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v21,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\global\\channel.cpp",
      (const char *)(unsigned int)v14);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 80LL))(v8);
    return (unsigned int)v14;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    1807LL,
    (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\global\\channel.cpp",
    (const char *)(unsigned int)v18);
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 80LL))(v8);
  return v19;
}
