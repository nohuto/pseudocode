/*
 * XREFs of ?_CreateMonikers@@YAJPEAPEAUIShellItem@@_KPEAPEAPEAUIMoniker@@@Z @ 0x1805508A8
 * Callers:
 *     ?SHOLEMerge@@YAJAEBU_GUID@@PEAUIReconcileInitiator@@PEAPEAUIShellItem@@_KKPEAUHWND__@@4PEAJ@Z @ 0x1805506A8 (-SHOLEMerge@@YAJAEBU_GUID@@PEAUIReconcileInitiator@@PEAPEAUIShellItem@@_KKPEAUHWND__@@4PEAJ@Z.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18004A634 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?ULongLongMult@@YAJ_K0PEA_K@Z @ 0x180113428 (-ULongLongMult@@YAJ_K0PEA_K@Z.c)
 *     ?_FreeMonikers@@YAXPEAPEAUIMoniker@@_K@Z @ 0x18055099C (-_FreeMonikers@@YAXPEAPEAUIMoniker@@_K@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall _CreateMonikers(struct IShellItem **a1, unsigned __int64 a2, struct IMoniker ***a3)
{
  struct IMoniker **v3; // rdi
  void *v7; // rcx
  HRESULT FileMoniker; // ebx
  HRESULT v9; // eax
  unsigned __int64 v10; // rbp
  LPMONIKER *v11; // rsi
  char *v12; // r15
  __int64 v13; // rcx
  LPCOLESTR lpszPathName; // [rsp+58h] [rbp+10h] BYREF
  void *v16; // [rsp+68h] [rbp+20h] BYREF

  v3 = 0LL;
  lpszPathName = 0LL;
  v16 = 0LL;
  FileMoniker = ULongLongMult((unsigned int)a2, 8uLL, (unsigned __int64 *)&lpszPathName);
  if ( FileMoniker >= 0 )
  {
    v9 = CTLocalAllocPolicy::Alloc(v7, 64, (SIZE_T)lpszPathName, &v16);
    v3 = (struct IMoniker **)v16;
    FileMoniker = v9;
  }
  if ( FileMoniker >= 0 )
  {
    v10 = 0LL;
    v11 = v3;
    v12 = (char *)((char *)a1 - (char *)v3);
    while ( v10 < a2 )
    {
      v13 = *(_QWORD *)&v12[(_QWORD)v11];
      lpszPathName = 0LL;
      FileMoniker = (*(__int64 (__fastcall **)(__int64, __int64, LPCOLESTR *))(*(_QWORD *)v13 + 40LL))(
                      v13,
                      2147647488LL,
                      &lpszPathName);
      if ( FileMoniker >= 0 )
      {
        FileMoniker = CreateFileMoniker(lpszPathName, v11);
        CoTaskMemFree((LPVOID)lpszPathName);
      }
      ++v10;
      ++v11;
      if ( FileMoniker < 0 )
      {
        _FreeMonikers(v3, a2);
        return (unsigned int)FileMoniker;
      }
    }
    *a3 = v3;
  }
  return (unsigned int)FileMoniker;
}
