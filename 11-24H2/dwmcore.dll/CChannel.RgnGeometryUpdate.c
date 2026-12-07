/*
 * XREFs of ?RgnGeometryUpdate@CChannel@@UEAAJIPEBUtagRECT@@IHH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?AddItemData@CDataStreamWriter@@QEAAJPEBXI@Z
 *     ?BeginCommand@CChannel@@AEAAJPEAXII@Z
 *     ?EndItem@CDataStreamWriter@@QEAAJXZ
 *     ?GetItemDataWritePointer@CDataStreamWriter@@QEAAJIPEAPEAX@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CChannel::RgnGeometryUpdate(
        CChannel *this,
        unsigned int a2,
        const struct tagRECT *a3,
        unsigned int a4,
        int a5,
        int a6)
{
  __int64 v6; // rbx
  __int64 v8; // rbp
  unsigned __int64 v10; // rsi
  const char *v11; // r9
  _DWORD *v12; // r10
  __int64 i; // rax
  int v14; // eax
  unsigned int v15; // esi
  int v16; // r15d
  int v17; // esi
  CDataStreamWriter *v19; // rcx
  LONG *p_right; // r8
  signed __int64 v21; // r14
  _DWORD *v22; // rdx
  LONG v23; // ecx
  int v24[2]; // [rsp+20h] [rbp-38h] BYREF
  unsigned int v25; // [rsp+28h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  void *v27; // [rsp+60h] [rbp+8h] BYREF

  v6 = *((_QWORD *)this + 8);
  v8 = a4;
  v10 = a2;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 56LL))(v6);
  v12 = (_DWORD *)(*((_QWORD *)this + 2) + 16LL * (unsigned int)(v10 - 1));
  if ( !(_DWORD)v10 || v10 > (__int64)(*((_QWORD *)this + 3) - *((_QWORD *)this + 2)) >> 4 || !*v12 || !v12[1] )
  {
LABEL_9:
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      2737LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\global\\channel.cpp",
      v11);
  }
  for ( i = (unsigned int)v12[1]; ; LODWORD(i) = *((_DWORD *)&byte_1803D7120 + i) )
  {
    if ( (unsigned int)i >= 0xBE )
    {
      goto LABEL_9;
    }
    if ( (_DWORD)i == 128 )
    {
      break;
    }
  }
  v24[0] = 566;
  v25 = 0;
  v24[1] = v10;
  if ( (unsigned __int64)(16 * v8) > 0xFFFFFFFF )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      2141LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\global\\channel.cpp",
      (const char *)0x80070216LL);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 80LL))(v6);
    return 2147942934LL;
  }
  else
  {
    v25 = 16 * v8;
    v14 = CChannel::BeginCommand((void ***)this, v24, 0xCu, 16 * (int)v8);
    v15 = v14;
    if ( v14 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        2142LL,
        (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\global\\channel.cpp",
        (const char *)(unsigned int)v14);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 80LL))(v6);
      return v15;
    }
    else
    {
      if ( (_DWORD)v8 )
      {
        v16 = a5;
        v17 = a6;
        if ( a5 || a6 )
        {
          v19 = (CDataStreamWriter *)*((_QWORD *)this + 22);
          v27 = 0LL;
          CDataStreamWriter::GetItemDataWritePointer(v19, v25, &v27);
          p_right = &a3->right;
          v21 = (char *)a3 - (_BYTE *)v27;
          v22 = (char *)v27 + 8;
          do
          {
            *(v22 - 2) = v16 + *(_DWORD *)((char *)v22 + v21 - 8);
            *(v22 - 1) = v17 + *(p_right - 1);
            v23 = *p_right;
            p_right += 4;
            *v22 = v16 + v23;
            v22 += 4;
            *(v22 - 3) = v17 + *(p_right - 3);
            LODWORD(v8) = v8 - 1;
          }
          while ( (_DWORD)v8 );
        }
        else
        {
          CDataStreamWriter::AddItemData(*((CDataStreamWriter **)this + 22), a3, v25);
        }
      }
      CDataStreamWriter::EndItem(*((CDataStreamWriter **)this + 22));
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 80LL))(v6);
      return 0LL;
    }
  }
}
