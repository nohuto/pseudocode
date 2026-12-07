/*
 * XREFs of ?UnmarshalResourceArray@CResource@@SAJPEBXIIW4MIL_RESOURCE_TYPE@@PEAIPEAPEAPEAV1@PEAVCResourceTable@@_N@Z
 * Callers:
 *     ?ProcessAppend@CGeometryGroup@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_GEOMETRYGROUP@@PEBXI@Z
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 *     ?ProcessUpdate@CGeometryGroup@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_GEOMETRYGROUP@@PEBXI@Z
 * Callees:
 *     ??3@YAXPEAX@Z
 *     ?IsOfType@CKeyframeAnimation@@UEBA_NW4MIL_RESOURCE_TYPE@@@Z
 *     ?IsOfType@CSharedSection@@UEBA_NW4MIL_RESOURCE_TYPE@@@Z
 *     ?IsOfType@CVisual@@UEBA_NW4MIL_RESOURCE_TYPE@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     MIDL_user_allocate
 */

__int64 __fastcall CResource::UnmarshalResourceArray(
        unsigned int *a1,
        unsigned int a2,
        unsigned int a3,
        unsigned int a4,
        unsigned int *a5,
        void **a6,
        __int64 a7,
        char a8)
{
  unsigned int v9; // ebx
  unsigned int v11; // edi
  void *v12; // rax
  _QWORD *v13; // rsi
  unsigned int v14; // eax
  unsigned int i; // r15d
  unsigned int v17; // edx
  __int64 v18; // rax
  DWORD v19; // r9d
  __int64 v20; // rax
  __int64 v21; // rcx
  bool (__fastcall *v22)(__int64, int); // rax
  bool v23; // al
  __int64 v25; // [rsp+80h] [rbp+28h]

  v9 = 0;
  *a5 = 0;
  *a6 = 0LL;
  if ( a3 > a2 || (a3 & 3) != 0 )
  {
    v9 = -2003303421;
    v14 = 149;
LABEL_32:
    v19 = v9;
LABEL_33:
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v19, v14, 0LL);
    if ( *a6 )
    {
      operator delete(*a6);
      *a6 = 0LL;
    }
    *a5 = 0;
    return v9;
  }
  v11 = a3 >> 2;
  *a5 = a3 >> 2;
  if ( !(a3 >> 2) )
  {
    return v9;
  }
  if ( 0xFFFFFFFFFFFFFFFFuLL / v11 <= 8 )
  {
    v9 = -2147024809;
    goto LABEL_7;
  }
  v12 = MIDL_user_allocate(8LL * v11);
  *a6 = v12;
  v13 = v12;
  if ( !v12 )
  {
    v9 = -2147024882;
LABEL_7:
    v14 = 160;
    goto LABEL_32;
  }
  for ( i = 0; i < v11; ++i )
  {
    v17 = *a1++;
    v18 = 0LL;
    if ( v17 )
    {
      if ( v17 >= *(_DWORD *)(a7 + 28) )
      {
        goto LABEL_15;
      }
      if ( !*(_DWORD *)(*(_DWORD *)(a7 + 24) * v17 + *(_QWORD *)(a7 + 40)) )
      {
        goto LABEL_15;
      }
      v20 = *(_QWORD *)(a7 + 40) + *(_DWORD *)(a7 + 24) * v17;
      v25 = v20;
      v21 = *(_QWORD *)(v20 + 8);
      if ( !v21 )
      {
        goto LABEL_15;
      }
      if ( a4 != 133 )
      {
        v22 = *(bool (__fastcall **)(__int64, int))(*(_QWORD *)v21 + 64LL);
        if ( v22 == CKeyframeAnimation::IsOfType )
        {
          v23 = CKeyframeAnimation::IsOfType(v21, a4);
        }
        else if ( v22 == CVisual::IsOfType )
        {
          v23 = CVisual::IsOfType(v21, a4);
        }
        else if ( v22 == CSharedSection::IsOfType )
        {
          v23 = CSharedSection::IsOfType(v21, a4);
        }
        else
        {
          v23 = v22(v21, a4);
        }
        if ( !v23 )
        {
LABEL_15:
          v19 = -2147024890;
          v14 = 173;
          v9 = -2147024890;
          goto LABEL_33;
        }
        v20 = v25;
      }
      v18 = *(_QWORD *)(v20 + 8);
      if ( !v18 )
      {
        goto LABEL_15;
      }
    }
    else if ( !a8 )
    {
      v19 = -2147024890;
      v14 = 177;
      v9 = -2147024890;
      goto LABEL_33;
    }
    *v13++ = v18;
  }
  return v9;
}
