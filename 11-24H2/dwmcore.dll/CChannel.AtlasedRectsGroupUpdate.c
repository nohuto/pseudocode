/*
 * XREFs of ?AtlasedRectsGroupUpdate@CChannel@@UEAAJIIPEBII@Z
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

__int64 __fastcall CChannel::AtlasedRectsGroupUpdate(
        CChannel *this,
        unsigned int a2,
        unsigned int a3,
        const unsigned int *a4,
        unsigned int a5)
{
  __int64 v5; // rbx
  unsigned __int64 v7; // rsi
  unsigned __int64 v9; // r14
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 v12; // rax
  __int64 i; // rax
  int v14; // eax
  unsigned int v15; // esi
  unsigned __int64 v16; // r9
  int v17; // eax
  int v19; // [rsp+20h] [rbp-10h] BYREF
  unsigned int v20[3]; // [rsp+24h] [rbp-Ch]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+18h]

  v5 = *((_QWORD *)this + 8);
  v7 = a3;
  v9 = a2;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 56LL))(v5);
  v10 = *((_QWORD *)this + 2);
  v11 = 2LL * (unsigned int)(v9 - 1);
  if ( !(_DWORD)v9
    || v9 > (*((_QWORD *)this + 3) - v10) >> 4
    || !*(_DWORD *)(v10 + 16LL * (unsigned int)(v9 - 1))
    || !*(_DWORD *)(v10 + 16LL * (unsigned int)(v9 - 1) + 4) )
  {
LABEL_9:
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      2737LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\global\\channel.cpp",
      (const char *)v11);
  }
  v12 = *(unsigned int *)(v10 + 16LL * (unsigned int)(v9 - 1) + 4);
  v11 = 190LL;
  while ( 1 )
  {
    if ( (unsigned int)v12 >= 0xBE )
    {
      goto LABEL_9;
    }
    if ( (_DWORD)v12 == 7 )
    {
      break;
    }
    LODWORD(v12) = *((_DWORD *)&byte_1803D7120 + v12);
  }
  if ( (_DWORD)v7 )
  {
    if ( v7 <= (*((_QWORD *)this + 3) - v10) >> 4
      && *(_DWORD *)(v10 + 16LL * (unsigned int)(v7 - 1))
      && *(_DWORD *)(v10 + 16LL * (unsigned int)(v7 - 1) + 4) )
    {
      for ( i = *(unsigned int *)(v10 + 16LL * (unsigned int)(v7 - 1) + 4);
            (unsigned int)i < 0xBE;
            LODWORD(i) = *((_DWORD *)&byte_1803D7120 + i) )
      {
        if ( (_DWORD)i == 13 )
        {
          goto LABEL_19;
        }
      }
    }
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      2737LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\global\\channel.cpp",
      (const char *)0xBE);
  }
LABEL_19:
  v19 = 487;
  v20[0] = v9;
  v20[1] = v7;
  v14 = CChannel::SendCommand((void ***)this, &v19, 0xCu);
  v15 = v14;
  if ( v14 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1913LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\global\\channel.cpp",
      (const char *)(unsigned int)v14);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 80LL))(v5);
  }
  else
  {
    v20[1] = 0;
    v16 = 4LL * a5;
    v19 = 488;
    v20[0] = v9;
    if ( v16 > 0xFFFFFFFF )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1919LL,
        (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\global\\channel.cpp",
        (const char *)0x80070216LL);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 80LL))(v5);
      return 2147942934LL;
    }
    v20[1] = 4 * a5;
    v17 = CChannel::BeginCommand((void ***)this, &v19, 0xCu, v16);
    v15 = v17;
    if ( v17 >= 0 )
    {
      CDataStreamWriter::AddItemData(*((CDataStreamWriter **)this + 22), a4, v20[1]);
      CDataStreamWriter::EndItem(*((CDataStreamWriter **)this + 22));
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 80LL))(v5);
      return 0LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1920LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\global\\channel.cpp",
      (const char *)(unsigned int)v17);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 80LL))(v5);
  }
  return v15;
}
