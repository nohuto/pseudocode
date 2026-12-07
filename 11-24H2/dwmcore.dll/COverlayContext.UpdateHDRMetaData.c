/*
 * XREFs of ?UpdateHDRMetaData@COverlayContext@@AEAAPEBXXZ
 * Callers:
 *     ?PresentMPO@COverlayContext@@IEAAJPEAVIOverlaySwapChain@@IAEBV?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@PEAIPEA_N@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DisplaySourcePreferred@@@details@wil@@QEAA_NXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memcmp_0
 */

const void *__fastcall COverlayContext::UpdateHDRMetaData(COverlayContext *this)
{
  __int64 v1; // rdx
  char v2; // si
  int v3; // ebp
  unsigned int v4; // r15d
  __int64 v5; // rax
  __int64 v7; // rcx
  __int64 v8; // rdi
  __int64 v9; // r14
  const void *result; // rax
  int v11; // ecx
  __int64 v12; // xmm1_8
  __int128 Buf1; // [rsp+20h] [rbp-78h] BYREF
  __int64 v14; // [rsp+30h] [rbp-68h]
  int v15; // [rsp+38h] [rbp-60h]
  __int128 Buf2; // [rsp+40h] [rbp-58h] BYREF
  __int64 v17; // [rsp+50h] [rbp-48h]
  int v18; // [rsp+58h] [rbp-40h]

  v1 = *((_QWORD *)this + 1585);
  v14 = 0LL;
  v15 = 0;
  v2 = 0;
  v3 = 0;
  v4 = 0;
  v5 = 0x7D6343EB1A1F58D1LL * ((*((_QWORD *)this + 1586) - v1) >> 3);
  Buf1 = 0LL;
  if ( !v5 )
  {
    goto LABEL_7;
  }
  v7 = 0LL;
  while ( 1 )
  {
    v8 = 392 * v7;
    v9 = *(_QWORD *)(392 * v7 + v1 + 16);
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_DisplaySourcePreferred>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DisplaySourcePreferred>::GetImpl'::`2'::impl) )
    {
      break;
    }
    v17 = 0LL;
    v18 = 0;
    Buf2 = 0LL;
    if ( (*(unsigned __int8 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v9 + 440LL))(v9, &Buf2) )
    {
      if ( v2 && memcmp_0(&Buf1, &Buf2, 0x1CuLL) )
      {
        goto LABEL_18;
      }
      v3 = 1;
      v2 = 1;
      Buf1 = Buf2;
      v15 = v18;
      v14 = v17;
    }
LABEL_15:
    v1 = *((_QWORD *)this + 1585);
    v7 = ++v4;
    if ( v4 >= (unsigned __int64)(0x7D6343EB1A1F58D1LL * ((*((_QWORD *)this + 1586) - v1) >> 3)) )
    {
      goto LABEL_7;
    }
  }
  if ( *(int *)(*((_QWORD *)this + 1585) + v8 + 360) < 1 )
  {
    goto LABEL_15;
  }
  if ( (*(unsigned __int8 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v9 + 440LL))(v9, &Buf1) )
  {
    v3 = 1;
    v2 = 1;
  }
LABEL_7:
  if ( v2 )
  {
    if ( *((_DWORD *)this + 2) == v3 && !memcmp_0(&Buf1, (char *)this + 12, 0x1CuLL) )
    {
      return 0LL;
    }
    else
    {
      result = (char *)this + 12;
      v11 = v15;
      v12 = v14;
      *(_OWORD *)((char *)this + 12) = Buf1;
      *((_DWORD *)this + 2) = v3;
      *(_QWORD *)((char *)this + 28) = v12;
      *((_DWORD *)this + 9) = v11;
    }
  }
  else
  {
LABEL_18:
    *((_DWORD *)this + 2) = 0;
    result = 0LL;
    *(_OWORD *)((char *)this + 12) = 0LL;
    *(_QWORD *)((char *)this + 28) = 0LL;
    *((_DWORD *)this + 9) = 0;
  }
  return result;
}
