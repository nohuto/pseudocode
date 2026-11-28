/*
 * XREFs of ?QueryService@CIconicRepresentationLoader@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1800BE560
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CIconicRepresentationLoader::QueryService(
        unsigned int (__fastcall ***this)(char *, const struct _GUID *, void **),
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  unsigned int v4; // r10d
  __int64 v5; // rax

  *a4 = 0LL;
  v4 = -2147467262;
  v5 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_ISplashScreenIconicBitmap.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_ISplashScreenIconicBitmap.Data1 )
    v5 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_ISplashScreenIconicBitmap.Data4;
  if ( !v5 )
    return (**(this - 4))((char *)this - 32, a3, a4);
  return v4;
}
