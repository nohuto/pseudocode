/*
 * XREFs of NtFlipObjectSetContent
 * Callers:
 *     <none>
 * Callees:
 *     ??$CreateFlipPropertySetWorker@VCFlipPropertySet@@@@YAJIPEAUFlipPropertyItem@@_NPEAPEAVCFlipPropertySet@@@Z
 *     ?Release@CFlipPropertySetBase@@QEAAKXZ
 *     ?ResolveHandle@FlipManagerObject@@KAJPEAXKDPEAPEAU1@@Z
 *     ?SetContent@FlipManagerObject@@QEAAJ_K0PEAVCFlipPropertySet@@@Z
 *     RtlCopyFromUser
 */

__int64 __fastcall NtFlipObjectSetContent(
        void *a1,
        volatile void *a2,
        volatile void *a3,
        unsigned int a4,
        volatile void *a5)
{
  int v8; // ebx
  struct CFlipPropertySet *v9; // rdi
  struct FlipManagerObject *v10; // rsi
  __int64 v11; // r14
  unsigned __int64 v12; // r13
  __int64 v13; // r8
  CFlipPropertySet *v15; // [rsp+20h] [rbp-58h] BYREF
  struct FlipManagerObject *v16; // [rsp+28h] [rbp-50h] BYREF
  unsigned __int64 v17; // [rsp+30h] [rbp-48h] BYREF
  __int64 Destination; // [rsp+38h] [rbp-40h] BYREF
  unsigned __int64 v19; // [rsp+40h] [rbp-38h]
  __int64 v20; // [rsp+48h] [rbp-30h]

  v8 = 0;
  if ( a1 && a2 )
  {
    v9 = 0LL;
    v15 = 0LL;
    v10 = 0LL;
    v16 = 0LL;
    v19 = 0LL;
    v11 = 0LL;
    v20 = 0LL;
    v17 = 0LL;
    RtlCopyFromUser(&v17, a2, 8uLL);
    v19 = v17;
    if ( a3 )
    {
      Destination = 0LL;
      RtlCopyFromUser(&Destination, a3, 8uLL);
      v11 = Destination;
      v20 = Destination;
    }
    v12 = v17;
    KeEnterCriticalRegion();
    if ( a4 )
    {
      v8 = CreateFlipPropertySetWorker<CFlipPropertySet>(a4, a5, v13, &v15);
      v9 = v15;
    }
    if ( v8 >= 0 )
    {
      v8 = FlipManagerObject::ResolveHandle(a1, 2u, v13, &v16);
      v10 = v16;
      if ( v8 >= 0 )
      {
        v8 = FlipManagerObject::SetContent(v16, v12, v11, v9);
      }
    }
    if ( v10 )
    {
      ObfDereferenceObject(v10);
    }
    if ( v9 )
    {
      CFlipPropertySetBase::Release(v9);
    }
    KeLeaveCriticalRegion();
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return (unsigned int)v8;
}
