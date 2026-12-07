/*
 * XREFs of vDynamicConvertNewSurfaceDCs
 * Callers:
 *     bDynamicProcessAllDriverRealizations
 *     pProcessDfbSurfacesInternal
 * Callees:
 *     ??0?$SEMOBJ@$0BE@@@QEAA@XZ
 *     ?bDeleteSurface@SURFACE@@QEAAHW4_CLEANUPTYPE@@H@Z
 *     ?pSurface@DC@@QEAAXPEAVSURFACE@@@Z
 *     ?vUnlock@?$SEMOBJ@$0BE@@@QEAAXXZ
 *     HmgDecrementShareReferenceCountEx
 *     HmgIncrementShareReferenceCount
 *     HmgQueryAltLock
 *     HmgSafeNextObjt
 */

void __fastcall vDynamicConvertNewSurfaceDCs(__int64 a1, __int64 a2)
{
  __int64 v3; // rdx
  __int64 v4; // r9
  unsigned int v5; // esi
  __int64 v6; // r8
  DC *v7; // rdi
  __int64 v8; // rbx
  struct _BASEOBJECT *v9; // rbp
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v12; // r9
  __int64 v13; // r9
  DC *v14; // [rsp+50h] [rbp+18h] BYREF
  _ERESOURCE *v15; // [rsp+58h] [rbp+20h] BYREF

  SEMOBJ<20>::SEMOBJ<20>(&v15);
  v5 = 0;
  v14 = 0LL;
  while ( 1 )
  {
    LOBYTE(v3) = 1;
    v5 = HmgSafeNextObjt(v5, v3, &v14, v4);
    if ( !v5 )
    {
      break;
    }
    v7 = v14;
    v8 = *((_QWORD *)v14 + 62);
    if ( v8 )
    {
      if ( (*(_DWORD *)(v8 + 112) & 0x40000) == 0 )
      {
        v9 = *(struct _BASEOBJECT **)(v8 + 560);
        if ( v9 )
        {
          DC::pSurface(v14, *(struct SURFACE **)(v8 + 560));
          *((_DWORD *)v7 + 79) |= 0xFu;
          HmgIncrementShareReferenceCount(v9);
          if ( (unsigned int)HmgQueryAltLock(*(_QWORD *)v8, v10, v11, v12) == 1 )
          {
            *(_QWORD *)(v8 + 560) = 0LL;
            SURFACE::bDeleteSurface(v8, 0LL, 0LL, v13);
            if ( v8 == a2 )
            {
              break;
            }
          }
          else
          {
            HmgDecrementShareReferenceCountEx((struct _BASEOBJECT *)v8, 0LL);
          }
        }
      }
    }
  }
  SEMOBJ<20>::vUnlock(&v15, v3, v6);
}
