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
  unsigned int v3; // esi
  __int64 v4; // rdx
  __int64 v5; // r8
  DC *v6; // rdi
  __int64 v7; // rbx
  struct _BASEOBJECT *v8; // rbp
  DC *v9; // [rsp+50h] [rbp+18h] BYREF
  _ERESOURCE *v10; // [rsp+58h] [rbp+20h] BYREF

  SEMOBJ<20>::SEMOBJ<20>(&v10);
  v3 = 0;
  v9 = 0LL;
  while ( 1 )
  {
    v3 = HmgSafeNextObjt(v3, 1, &v9);
    if ( !v3 )
    {
      break;
    }
    v6 = v9;
    v7 = *((_QWORD *)v9 + 62);
    if ( v7 )
    {
      if ( (*(_DWORD *)(v7 + 112) & 0x40000) == 0 )
      {
        v8 = *(struct _BASEOBJECT **)(v7 + 560);
        if ( v8 )
        {
          DC::pSurface(v9, *(struct SURFACE **)(v7 + 560));
          *((_DWORD *)v6 + 79) |= 0xFu;
          HmgIncrementShareReferenceCount(v8);
          if ( (unsigned int)HmgQueryAltLock(*(_QWORD *)v7) == 1 )
          {
            *(_QWORD *)(v7 + 560) = 0LL;
            SURFACE::bDeleteSurface(v7, 0, 0);
            if ( v7 == a2 )
            {
              break;
            }
          }
          else
          {
            HmgDecrementShareReferenceCountEx((struct _BASEOBJECT *)v7, 0LL);
          }
        }
      }
    }
  }
  SEMOBJ<20>::vUnlock(&v10, v4, v5);
}
