/*
 * XREFs of ?_GetExtensionsAndDataFormats@SharingUI@@AEAAJXZ @ 0x18030C914
 * Callers:
 *     ?_EnumSharingTargets@SharingUI@@AEAAJXZ @ 0x18030C524 (-_EnumSharingTargets@SharingUI@@AEAAJXZ.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z @ 0x18000DA8C (-_EnsureCapacity@-$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIGestur.c)
 *     ?_CleanupExtensionsAndDataFormats@SharingUI@@AEAAXXZ @ 0x18030B914 (-_CleanupExtensionsAndDataFormats@SharingUI@@AEAAXXZ.c)
 *     WPP_SF_ddd @ 0x18030DE4C (WPP_SF_ddd.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall SharingUI::_GetExtensionsAndDataFormats(SharingUI *this)
{
  __int64 v2; // rcx
  __int64 v3; // rdx
  int v4; // ebx
  __int64 v5; // r8
  unsigned int v6; // esi
  __int64 v7; // rdi
  __int64 (__fastcall *v8)(__int64, _QWORD, LPVOID *); // rbx
  void *v9; // r8
  LPVOID v10; // r15
  __int64 v11; // rdx
  _QWORD *v12; // rdx
  unsigned int i; // esi
  __int64 v14; // rdi
  __int64 (__fastcall *v15)(__int64, _QWORD, LPVOID *); // rbx
  void *v16; // r8
  LPVOID v17; // r15
  __int64 v18; // rdx
  _QWORD *v19; // rdx
  unsigned int v21; // [rsp+60h] [rbp+30h] BYREF
  unsigned int v22; // [rsp+68h] [rbp+38h] BYREF
  LPVOID pv; // [rsp+70h] [rbp+40h] BYREF

  SharingUI::_CleanupExtensionsAndDataFormats(this);
  v2 = *((_QWORD *)this + 27);
  v22 = 0;
  v21 = 0;
  v4 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v2 + 72LL))(v2, &v22);
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**((_QWORD **)this + 27) + 88LL))(
           *((_QWORD *)this + 27),
           &v21);
    if ( v4 >= 0 )
    {
      if ( v21 + v22 )
      {
        v4 = 0;
        v6 = 0;
        do
        {
          if ( v6 >= v22 )
            break;
          v7 = *((_QWORD *)this + 27);
          pv = 0LL;
          v8 = *(__int64 (__fastcall **)(__int64, _QWORD, LPVOID *))(*(_QWORD *)v7 + 80LL);
          CoTaskMemFree(0LL);
          v4 = v8(v7, v6, &pv);
          if ( v4 >= 0 )
          {
            v10 = pv;
            v11 = *((_QWORD *)this + 56);
            v4 = 0;
            if ( v11 != *((_QWORD *)this + 58)
              || (v4 = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                         (__int64)this + 440,
                         v11 + 1,
                         v9),
                  v4 >= 0) )
            {
              v12 = (_QWORD *)(*((_QWORD *)this + 55) + 8 * (*((_QWORD *)this + 56))++);
              if ( v12 )
                *v12 = v10;
            }
            if ( v4 >= 0 )
              pv = 0LL;
          }
          CoTaskMemFree(pv);
          ++v6;
        }
        while ( v4 >= 0 );
        for ( i = 0; v4 >= 0 && i < v21; ++i )
        {
          v14 = *((_QWORD *)this + 27);
          pv = 0LL;
          v15 = *(__int64 (__fastcall **)(__int64, _QWORD, LPVOID *))(*(_QWORD *)v14 + 96LL);
          CoTaskMemFree(0LL);
          v4 = v15(v14, i, &pv);
          if ( v4 >= 0 )
          {
            v17 = pv;
            v18 = *((_QWORD *)this + 60);
            v4 = 0;
            if ( v18 != *((_QWORD *)this + 62)
              || (v4 = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                         (__int64)this + 472,
                         v18 + 1,
                         v16),
                  v4 >= 0) )
            {
              v19 = (_QWORD *)(*((_QWORD *)this + 59) + 8 * (*((_QWORD *)this + 60))++);
              if ( v19 )
                *v19 = v17;
            }
            if ( v4 >= 0 )
              pv = 0LL;
          }
          CoTaskMemFree(pv);
        }
      }
      else
      {
        v4 = -2147418113;
      }
    }
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_ddd(*((_QWORD *)WPP_GLOBAL_Control + 12), v3, v5, (unsigned int)v4, v22, v21);
  }
  return (unsigned int)v4;
}
