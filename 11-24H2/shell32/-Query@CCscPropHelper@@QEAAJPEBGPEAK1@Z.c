/*
 * XREFs of ?Query@CCscPropHelper@@QEAAJPEBGPEAK1@Z @ 0x1805524AC
 * Callers:
 *     ?GetOfflineStatus@@YAJPEBGPEAJ@Z @ 0x180551AAC (-GetOfflineStatus@@YAJPEBGPEAJ@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?CreateInstance@?$CComTaskThread@VCCscUiComTaskContext@@@@SAJPEAVCCscUiComTaskContext@@PEAPEAV1@@Z @ 0x1802A1D68 (-CreateInstance@-$CComTaskThread@VCCscUiComTaskContext@@@@SAJPEAVCCscUiComTaskContext@@PEAPEAV1@.c)
 *     ?DoTask@?$CComTaskThread@VCCscComTaskContext@@@@QEAAJPEAV?$CComTask@VCCscComTaskContext@@@@@Z @ 0x1802A22AC (-DoTask@-$CComTaskThread@VCCscComTaskContext@@@@QEAAJPEAV-$CComTask@VCCscComTaskContext@@@@@Z.c)
 *     ?Release@?$CComTaskThread@VCCscUiComTaskContext@@@@QEAAKXZ @ 0x1802A838C (-Release@-$CComTaskThread@VCCscUiComTaskContext@@@@QEAAKXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CCscPropHelper::Query(
        CCscPropHelper *this,
        const unsigned __int16 *a2,
        unsigned int *a3,
        unsigned int *a4)
{
  int v7; // ebx
  int v8; // edi
  int v9; // eax
  void *v11; // [rsp+20h] [rbp-39h] BYREF
  void **v12; // [rsp+30h] [rbp-29h] BYREF
  __int64 v13; // [rsp+38h] [rbp-21h]
  const unsigned __int16 *v14; // [rsp+40h] [rbp-19h]
  __int64 v15; // [rsp+48h] [rbp-11h]
  _BYTE v16[20]; // [rsp+50h] [rbp-9h]
  int v17; // [rsp+64h] [rbp+Bh]
  __int64 v18; // [rsp+6Ch] [rbp+13h]
  int v19; // [rsp+74h] [rbp+1Bh]

  v7 = 0;
  if ( !*((_QWORD *)this + 4) )
  {
    v11 = 0LL;
    v7 = CComTaskThread<CCscUiComTaskContext>::CreateInstance((__int64)this, &v11);
    if ( v7 >= 0 )
    {
      if ( _InterlockedCompareExchange64((volatile signed __int64 *)this + 4, (signed __int64)v11, 0LL) )
        CComTaskThread<CCscUiComTaskContext>::Release((volatile signed __int32 *)v11);
    }
  }
  if ( v7 >= 0 )
  {
    v8 = 1;
    v13 = 0LL;
    v12 = &CQueryCscPropertyInfoTask::`vftable';
    v14 = a2;
    v15 = 0LL;
    *(__m128i *)v16 = _mm_load_si128((const __m128i *)&_xmm);
    v17 = 0;
    v18 = 0LL;
    v19 = 1;
    *(_QWORD *)&v16[12] = _mm_cvtsi128_si32(_mm_srli_si128(*(__m128i *)v16, 12)) & (unsigned int)-(a3 != 0LL);
    v9 = CComTaskThread<CCscComTaskContext>::DoTask(*((_QWORD *)this + 4), (__int64)&v12);
    v7 = v9;
    if ( v9 < 0 )
    {
      if ( (unsigned int)(v9 + 2147024894) <= 1 )
      {
        v7 = -2147024846;
        if ( !v19 )
          return (unsigned int)v7;
        v8 = 0;
      }
      else if ( v9 != -2147020546 )
      {
        return (unsigned int)v7;
      }
      v7 = 0;
    }
    else
    {
      if ( a3 )
      {
        v7 = v13;
        if ( (int)v13 < 0 )
          return (unsigned int)v7;
        if ( (unsigned int)(*(_DWORD *)&v16[4] - 2) <= 2 )
        {
          v8 = 0;
        }
        else if ( *(_DWORD *)&v16[4] == 1 )
        {
          switch ( *(_DWORD *)&v16[8] )
          {
            case 2:
              if ( (_DWORD)v18 && HIDWORD(v18) )
                v8 = 3;
              else
                v8 = 2;
              break;
            case 3:
              v8 = ((_DWORD)v18 != 0) + 2;
              break;
            case 4:
              v8 = 4;
              break;
            case 5:
              v8 = 5;
              break;
            case 6:
              v8 = 6;
              break;
          }
        }
      }
      if ( v7 < 0 )
        return (unsigned int)v7;
    }
    if ( a3 )
      *a3 = v8;
  }
  return (unsigned int)v7;
}
