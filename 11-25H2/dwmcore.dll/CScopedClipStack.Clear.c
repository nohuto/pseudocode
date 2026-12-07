/*
 * XREFs of ?Clear@CScopedClipStack@@QEAAXXZ
 * Callers:
 *     ??1CScopedClipStack@@QEAA@XZ
 *     ?PopAllStacks@CDrawingContext@@AEAAXXZ
 * Callees:
 *     ??1CRectanglesShape@@UEAA@XZ
 *     ??1CRoundedRectangleShape@@UEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ??_GCPolygonShape@@UEAAPEAXI@Z
 *     ?Free@?$CThreadLocalObjectCache@VCRectanglesShape@@V1@@@SAXPEAX@Z
 *     ?Free@?$CThreadLocalObjectCache@VCRoundedRectangleShape@@V1@@@SAXPEAX@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     MIDL_user_allocate
 */

void __fastcall CScopedClipStack::Clear(CScopedClipStack *this)
{
  __int64 v1; // rbx
  __int64 v3; // rsi
  __int64 i; // rdi
  __int64 v5; // rcx
  __int64 v6; // rbx
  __int64 v7; // r14
  __int64 j; // rsi
  CRectanglesShape *v9; // rdi
  CPolygonShape *(__fastcall *v10)(CPolygonShape *, char); // rax
  __int64 v11; // rsi
  int v12; // eax
  DWORD v13; // edi
  int v14; // eax
  int v15; // eax
  CPolygonShape *v16; // rcx
  unsigned int v17; // eax
  __int64 v18; // rbp
  unsigned int v19; // eax
  void *v20; // rbx
  DWORD v21; // r9d
  void *v22; // rbx

  v1 = *(_QWORD *)this;
  if ( 0xAAAAAAAAAAAAAAABuLL * ((__int64)(*((_QWORD *)this + 1) - *(_QWORD *)this) >> 6) )
  {
    v3 = (__int64)(*((_QWORD *)this + 1) - *(_QWORD *)this) >> 6 << 6;
    for ( i = v3 + v1; v1 != i; v1 += 192LL )
    {
      v5 = *(_QWORD *)(v1 + 176);
      if ( v5 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
      }
    }
    *((_QWORD *)this + 1) -= v3;
  }
  v6 = *((_QWORD *)this + 243);
  if ( 0xCCCCCCCCCCCCCCCDuLL * ((*((_QWORD *)this + 244) - v6) >> 3) )
  {
    v7 = 8 * ((*((_QWORD *)this + 244) - v6) >> 3);
    for ( j = v7 + v6; v6 != j; v6 += 40LL )
    {
      if ( *(_BYTE *)(v6 + 8) )
      {
        v9 = *(CRectanglesShape **)v6;
        if ( *(_QWORD *)v6 )
        {
          v10 = **(CPolygonShape *(__fastcall ***)(CPolygonShape *, char))v9;
          if ( (char *)v10 == (char *)CRectanglesShape::`scalar deleting destructor' )
          {
            CRectanglesShape::~CRectanglesShape(*(CRectanglesShape **)v6);
            CThreadLocalObjectCache<CRectanglesShape,CRectanglesShape>::Free(v9);
          }
          else if ( (char *)v10 == (char *)CRoundedRectangleShape::`vector deleting destructor' )
          {
            CRoundedRectangleShape::~CRoundedRectangleShape(*(CRoundedRectangleShape **)v6);
            CThreadLocalObjectCache<CRoundedRectangleShape,CRoundedRectangleShape>::Free(v9);
          }
          else
          {
            v16 = *(CPolygonShape **)v6;
            if ( v10 == CPolygonShape::`scalar deleting destructor' )
            {
              CPolygonShape::`scalar deleting destructor'(v16, 1);
            }
            else
            {
              v10(v16, 1);
            }
          }
        }
      }
      *(_QWORD *)v6 = 0LL;
      *(_BYTE *)(v6 + 8) = 0;
    }
    *((_QWORD *)this + 244) -= v7;
  }
  *((_DWORD *)this + 600) = 0;
  v11 = 8LL;
  v12 = *((_DWORD *)this + 602);
  v13 = -2147024882;
  if ( v12 != 8 )
  {
    v14 = v12 + 1;
    goto LABEL_17;
  }
  v17 = *((_DWORD *)this + 603);
  v18 = 8LL;
  if ( v17 > 8 )
  {
    v18 = v17;
  }
  if ( (unsigned __int64)(3 * v18) > 0xFFFFFFFF )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x80070216, 0x10Eu, 0LL);
LABEL_33:
    *((_DWORD *)this + 603) = 0;
    v14 = 0;
    goto LABEL_17;
  }
  if ( (unsigned int)(3 * v18) > *((_DWORD *)this + 601) )
  {
    goto LABEL_33;
  }
  if ( 0xFFFFFFFFFFFFFFFFuLL / (unsigned int)v18 <= 0x10 )
  {
    v21 = -2147024809;
    goto LABEL_39;
  }
  v20 = MIDL_user_allocate(16LL * (unsigned int)v18);
  if ( !v20 )
  {
    v21 = -2147024882;
LABEL_39:
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v21, 0x11Eu, 0LL);
    goto LABEL_33;
  }
  operator delete(*((void **)this + 299));
  v14 = 0;
  *((_QWORD *)this + 299) = v20;
  *((_DWORD *)this + 601) = v18;
  *((_DWORD *)this + 603) = 0;
LABEL_17:
  *((_DWORD *)this + 602) = v14;
  *((_DWORD *)this + 594) = 0;
  v15 = *((_DWORD *)this + 596);
  if ( v15 != 8 )
  {
    *((_DWORD *)this + 596) = v15 + 1;
    return;
  }
  v19 = *((_DWORD *)this + 597);
  if ( v19 > 8 )
  {
    v11 = v19;
  }
  if ( (unsigned __int64)(3 * v11) > 0xFFFFFFFF )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x80070216, 0x10Eu, 0LL);
  }
  else if ( (unsigned int)(3 * v11) <= *((_DWORD *)this + 595) )
  {
    if ( 0xFFFFFFFFFFFFFFFFuLL / (unsigned int)v11 <= 0x10 )
    {
      v13 = -2147024809;
    }
    else
    {
      v22 = MIDL_user_allocate(16LL * (unsigned int)v11);
      if ( v22 )
      {
        operator delete(*((void **)this + 296));
        *((_QWORD *)this + 296) = v22;
        *((_DWORD *)this + 595) = v11;
        goto LABEL_31;
      }
    }
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v13, 0x11Eu, 0LL);
  }
LABEL_31:
  *((_QWORD *)this + 298) = 0LL;
}
