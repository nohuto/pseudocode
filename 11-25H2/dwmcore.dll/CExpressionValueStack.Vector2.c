/*
 * XREFs of ?Vector2@CExpressionValueStack@@QEAAJXZ
 * Callers:
 *     ?CalculateValueWorker@CExpression@@MEAAJPEAVCExpressionValueStack@@_KPEA_N@Z
 * Callees:
 *     ?InternalRelease@?$ComPtr@VCPathData@@@WRL@Microsoft@@IEAAKXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     memset_0
 */

__int64 __fastcall CExpressionValueStack::Vector2(CExpressionValueStack *this)
{
  unsigned int v1; // eax
  __int64 v3; // rax
  _DWORD *v4; // rdi
  _DWORD *v5; // rsi
  __int64 v6; // rax
  __int64 result; // rax
  __int128 v8; // [rsp+30h] [rbp-58h] BYREF
  __int128 v9; // [rsp+40h] [rbp-48h]
  __int128 v10; // [rsp+50h] [rbp-38h]
  __int128 v11; // [rsp+60h] [rbp-28h]
  CPolygonBuilder *v12; // [rsp+70h] [rbp-18h] BYREF
  int v13; // [rsp+78h] [rbp-10h]
  CPolygonBuilder *v14; // [rsp+90h] [rbp+8h] BYREF

  v1 = *((_DWORD *)this + 2);
  if ( v1 < 2 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(
      20,
      &CExpressionValueStack::MILINSTRUMENTATIONHRESULTLIST,
      1u,
      0x80004005,
      0x12FAu,
      0LL);
    return 2147500037LL;
  }
  else
  {
    v3 = v1 - 2;
    v4 = &CExpressionValueStack::s_emptyValue;
    if ( (unsigned int)v3 >= *((_DWORD *)this + 10) )
    {
      memset_0(&v8, 0, 0x40uLL);
      CExpressionValueStack::s_emptyValue = v8;
      xmmword_18044CE40 = v9;
      xmmword_18044CE50 = v10;
      xmmword_18044CE60 = v11;
      v13 = 0;
      v12 = 0LL;
      v14 = qword_18044CE70;
      qword_18044CE70 = 0LL;
      Microsoft::WRL::ComPtr<CPathData>::InternalRelease(&v14);
      dword_18044CE78 = 0;
      Microsoft::WRL::ComPtr<CPathData>::InternalRelease(&v12);
      v5 = &CExpressionValueStack::s_emptyValue;
    }
    else
    {
      v5 = (_DWORD *)(*((_QWORD *)this + 2) + 80 * v3);
    }
    v6 = (unsigned int)(*((_DWORD *)this + 2) - 1);
    if ( (unsigned int)v6 >= *((_DWORD *)this + 10) )
    {
      memset_0(&v8, 0, 0x40uLL);
      CExpressionValueStack::s_emptyValue = v8;
      xmmword_18044CE40 = v9;
      xmmword_18044CE50 = v10;
      xmmword_18044CE60 = v11;
      v13 = 0;
      v12 = 0LL;
      v14 = qword_18044CE70;
      qword_18044CE70 = 0LL;
      Microsoft::WRL::ComPtr<CPathData>::InternalRelease(&v14);
      dword_18044CE78 = 0;
      Microsoft::WRL::ComPtr<CPathData>::InternalRelease(&v12);
    }
    else
    {
      v4 = (_DWORD *)(*((_QWORD *)this + 2) + 80 * v6);
    }
    if ( v5[18] == 18 && v4[18] == 18 )
    {
      result = 0LL;
      v5[1] = *v4;
      v5[18] = 35;
      --*((_DWORD *)this + 2);
    }
    else
    {
      MilInstrumentationCheckHR_MaybeFailFast(
        20,
        &CExpressionValueStack::MILINSTRUMENTATIONHRESULTLIST,
        1u,
        0x80004005,
        0x1308u,
        0LL);
      return 2147500037LL;
    }
  }
  return result;
}
