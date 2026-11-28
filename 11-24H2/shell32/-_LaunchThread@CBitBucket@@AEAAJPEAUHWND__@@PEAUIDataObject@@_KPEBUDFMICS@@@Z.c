/*
 * XREFs of ?_LaunchThread@CBitBucket@@AEAAJPEAUHWND__@@PEAUIDataObject@@_KPEBUDFMICS@@@Z @ 0x1803E3F30
 * Callers:
 *     ?CallBack@CBitBucket@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z @ 0x1803E0F50 (-CallBack@CBitBucket@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z.c)
 *     ?Drop@CBitBucketDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1803E1300 (-Drop@CBitBucketDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 * Callees:
 *     ?Release@CBitBucket@@UEAAKXZ @ 0x18003F120 (-Release@CBitBucket@@UEAAKXZ.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18008C944 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     DataObj_CanGoAsyncAndStartOpIfSo @ 0x180170490 (DataObj_CanGoAsyncAndStartOpIfSo.c)
 *     ?SafeReleaseMarshalInterface@@YAXPEAPEAUIStream@@@Z @ 0x1802707EC (-SafeReleaseMarshalInterface@@YAXPEAPEAUIStream@@@Z.c)
 *     ?_DispatchThreadProc@CBitBucket@@CAKPEAX@Z @ 0x1803E3220 (-_DispatchThreadProc@CBitBucket@@CAKPEAX@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CBitBucket::_LaunchThread(
        CBitBucket *this,
        HWND a2,
        struct IDataObject *a3,
        __int64 a4,
        const struct DFMICS *a5)
{
  __int64 v9; // rdx
  int v10; // esi
  __int64 v11; // r8
  _QWORD *v12; // r9
  _QWORD *v13; // rdi
  struct IStream **v15; // rdi
  void *pData; // [rsp+20h] [rbp-18h] BYREF

  pData = 0LL;
  v10 = CTLocalAllocPolicy::Alloc(this, 64, 0x28uLL, &pData);
  if ( v10 >= 0 )
  {
    v12 = pData;
    *((_QWORD *)pData + 1) = a2;
    v12[4] = a4;
    *v12 = this;
    _InterlockedIncrement((volatile signed __int32 *)this + 20);
    v13 = pData;
    if ( a5 )
    {
      if ( (a5->fMask & 0x100000) == 0 )
      {
        if ( !a3 )
        {
LABEL_6:
          CBitBucket::_DispatchThreadProc((__int64)v13, v9, v11);
          return 0;
        }
LABEL_5:
        v13[2] = a3;
        ((void (__fastcall *)(struct IDataObject *))a3->lpVtbl->AddRef)(a3);
        goto LABEL_6;
      }
    }
    else
    {
      if ( !a3 )
        goto LABEL_6;
      if ( !DataObj_CanGoAsyncAndStartOpIfSo(a3) )
        goto LABEL_5;
    }
    v15 = (struct IStream **)pData;
    if ( a3 )
      CoMarshalInterThreadInterfaceInStream(&IID_IDataObject, (LPUNKNOWN)a3, (LPSTREAM *)pData + 3);
    if ( !SHCreateThread((LPTHREAD_START_ROUTINE)CBitBucket::_DispatchThreadProc, v15, 8u, 0LL) )
    {
      SafeReleaseMarshalInterface(v15 + 3);
      CBitBucket::Release((CBitBucket *)*v15);
      LocalFree(v15);
      return (unsigned int)v10;
    }
    return 0;
  }
  return (unsigned int)v10;
}
