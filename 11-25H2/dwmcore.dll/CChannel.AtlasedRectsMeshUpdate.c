/*
 * XREFs of ?AtlasedRectsMeshUpdate@CChannel@@UEAAJI_NHPEBUD2D_RECT_F@@1I@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?AddItemData@CDataStreamWriter@@QEAAJPEBXI@Z
 *     ?BeginCommand@CChannel@@AEAAJPEAXII@Z
 *     ?EndItem@CDataStreamWriter@@QEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SendCommand@CChannel@@QEAAJPEAXI@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CChannel::AtlasedRectsMeshUpdate(
        CChannel *this,
        unsigned int a2,
        unsigned __int8 a3,
        unsigned int a4,
        const struct D2D_RECT_F *a5,
        const struct D2D_RECT_F *a6,
        unsigned int a7)
{
  __int64 v7; // rbx
  unsigned __int64 v9; // r14
  __int64 v12; // r9
  __int64 i; // rax
  unsigned __int64 v14; // rdi
  int v15; // eax
  int v16; // r15d
  int v17; // edi
  __int64 v19; // rdx
  __int64 v20; // rdx
  int v21; // [rsp+20h] [rbp-10h] BYREF
  unsigned int v22[3]; // [rsp+24h] [rbp-Ch]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+18h]

  v7 = *((_QWORD *)this + 8);
  v9 = a2;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 56LL))(v7);
  v12 = *((_QWORD *)this + 2) + 16LL * (unsigned int)(v9 - 1);
  if ( !(_DWORD)v9
    || v9 > (__int64)(*((_QWORD *)this + 3) - *((_QWORD *)this + 2)) >> 4
    || !*(_DWORD *)v12
    || !*(_DWORD *)(v12 + 4) )
  {
LABEL_9:
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      2737LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\global\\channel.cpp",
      (const char *)v12);
  }
  for ( i = *(unsigned int *)(v12 + 4); ; LODWORD(i) = *((_DWORD *)&byte_1803D6120 + i) )
  {
    if ( (unsigned int)i >= 0xBE )
    {
      goto LABEL_9;
    }
    if ( (_DWORD)i == 8 )
    {
      break;
    }
  }
  v14 = 16LL * a7;
  if ( v14 > 0xFFFFFFFF )
  {
    v17 = -2147024362;
    v19 = 1862LL;
LABEL_17:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v19,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\global\\channel.cpp",
      (const char *)(unsigned int)v17);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 80LL))(v7);
    return (unsigned int)v17;
  }
  v21 = 490;
  v22[0] = v9;
  v22[1] = a3;
  v15 = CChannel::SendCommand((void ***)this, &v21, 0xCu);
  v16 = v15;
  if ( v15 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1868LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\global\\channel.cpp",
      (const char *)(unsigned int)v15);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 80LL))(v7);
  }
  else
  {
    v21 = 491;
    v22[0] = v9;
    v22[1] = a4;
    v16 = CChannel::SendCommand((void ***)this, &v21, 0xCu);
    if ( v16 < 0 )
    {
      v20 = 1875LL;
    }
    else
    {
      v21 = 492;
      v22[0] = v9;
      v22[1] = 16 * a7;
      v16 = CChannel::BeginCommand((void ***)this, &v21, 0xCu, v14);
      if ( v16 >= 0 )
      {
        CDataStreamWriter::AddItemData(*((CDataStreamWriter **)this + 22), a5, v22[1]);
        CDataStreamWriter::EndItem(*((CDataStreamWriter **)this + 22));
        v21 = 494;
        v22[0] = v9;
        v22[1] = 16 * a7;
        v17 = CChannel::BeginCommand((void ***)this, &v21, 0xCu, v14);
        if ( v17 >= 0 )
        {
          CDataStreamWriter::AddItemData(*((CDataStreamWriter **)this + 22), a6, v22[1]);
          CDataStreamWriter::EndItem(*((CDataStreamWriter **)this + 22));
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 80LL))(v7);
          return 0LL;
        }
        v19 = 1891LL;
        goto LABEL_17;
      }
      v20 = 1882LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v20,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\global\\channel.cpp",
      (const char *)(unsigned int)v16);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 80LL))(v7);
  }
  return (unsigned int)v16;
}
