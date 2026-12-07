/*
 * XREFs of ?EffectGroupUpdate@CChannel@@UEAAJINII@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SendCommand@CChannel@@QEAAJPEAXI@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CChannel::EffectGroupUpdate(CChannel *this, unsigned int a2, double a3, int a4, float a5)
{
  __int64 v5; // rbx
  unsigned __int64 v8; // r15
  const char *v9; // r9
  __int64 v10; // r10
  __int64 v11; // rax
  __int64 i; // rax
  float v13; // xmm0_4
  int v14; // eax
  int v15; // edi
  __int64 v17; // rdx
  int v18; // [rsp+20h] [rbp-20h] BYREF
  int v19; // [rsp+24h] [rbp-1Ch]
  float v20; // [rsp+28h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]

  v5 = *((_QWORD *)this + 8);
  v8 = a2;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 56LL))(v5);
  v10 = *((_QWORD *)this + 2);
  if ( !(_DWORD)v8
    || v8 > (*((_QWORD *)this + 3) - v10) >> 4
    || !*(_DWORD *)(v10 + 16LL * (unsigned int)(v8 - 1))
    || !*(_DWORD *)(v10 + 16LL * (unsigned int)(v8 - 1) + 4) )
  {
LABEL_9:
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      2737LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\global\\channel.cpp",
      v9);
  }
  v11 = *(unsigned int *)(v10 + 16LL * (unsigned int)(v8 - 1) + 4);
  v9 = &byte_1803D7120;
  while ( 1 )
  {
    if ( (unsigned int)v11 >= 0xBE )
    {
      goto LABEL_9;
    }
    if ( (_DWORD)v11 == 56 )
    {
      break;
    }
    LODWORD(v11) = *((_DWORD *)&byte_1803D7120 + v11);
  }
  if ( a5 != 0.0 )
  {
    if ( LODWORD(a5) <= (unsigned __int64)((*((_QWORD *)this + 3) - v10) >> 4)
      && *(_DWORD *)(v10 + 16LL * (unsigned int)(LODWORD(a5) - 1))
      && *(_DWORD *)(v10 + 16LL * (unsigned int)(LODWORD(a5) - 1) + 4) )
    {
      for ( i = *(unsigned int *)(v10 + 16LL * (unsigned int)(LODWORD(a5) - 1) + 4);
            (unsigned int)i < 0xBE;
            LODWORD(i) = *((_DWORD *)&byte_1803D7120 + i) )
      {
        if ( (_DWORD)i == 171 )
        {
          goto LABEL_19;
        }
      }
    }
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      2737LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\global\\channel.cpp",
      &byte_1803D7120);
  }
LABEL_19:
  v18 = 519;
  v19 = v8;
  v13 = a3;
  v20 = v13;
  v14 = CChannel::SendCommand((void ***)this, &v18, 0xCu);
  v15 = v14;
  if ( v14 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1693LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\global\\channel.cpp",
      (const char *)(unsigned int)v14);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 80LL))(v5);
  }
  else
  {
    v18 = 520;
    v20 = *(float *)&a4;
    v19 = v8;
    v15 = CChannel::SendCommand((void ***)this, &v18, 0xCu);
    if ( v15 < 0 )
    {
      v17 = 1700LL;
    }
    else
    {
      v18 = 521;
      v19 = v8;
      v20 = a5;
      v15 = CChannel::SendCommand((void ***)this, &v18, 0xCu);
      if ( v15 >= 0 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 80LL))(v5);
        return 0LL;
      }
      v17 = 1707LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v17,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\global\\channel.cpp",
      (const char *)(unsigned int)v15);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 80LL))(v5);
  }
  return (unsigned int)v15;
}
