/*
 * XREFs of ?HIDAToIDArray@@YAHPEAUIDataObject@@PEAPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18046E920
 * Callers:
 *     ?_MoveSelectIcons@CFSDropTargetHelper@@AEAAXPEAUIShellFolder@@PEBQEFBU_ITEMID_CHILD@@IPEAXPEBGPEAUHDROP__@@@Z @ 0x180179D50 (-_MoveSelectIcons@CFSDropTargetHelper@@AEAAXPEAUIShellFolder@@PEBQEFBU_ITEMID_CHILD@@IPEAXPEBGPE.c)
 * Callees:
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800731C8 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?SHGetItemArrayFromDataObj@@YAJPEAUIDataObject@@PEAUtagSTGMEDIUM@@PEAPEAU_IDA@@@Z @ 0x1800C0BCC (-SHGetItemArrayFromDataObj@@YAJPEAUIDataObject@@PEAUtagSTGMEDIUM@@PEAPEAU_IDA@@@Z.c)
 *     ?ULongLongMult@@YAJ_K0PEA_K@Z @ 0x180113428 (-ULongLongMult@@YAJ_K0PEA_K@Z.c)
 *     ?IDA_ILClone@@YAPEAU_ITEMIDLIST_ABSOLUTE@@PEBU_IDA@@I@Z @ 0x180177A08 (-IDA_ILClone@@YAPEAU_ITEMIDLIST_ABSOLUTE@@PEBU_IDA@@I@Z.c)
 *     ?ReleaseStgMediumHGLOBAL@@YAXPEBXPEAUtagSTGMEDIUM@@@Z @ 0x18018F300 (-ReleaseStgMediumHGLOBAL@@YAXPEBXPEAUtagSTGMEDIUM@@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

__int64 __fastcall HIDAToIDArray(struct IDataObject *a1, struct _ITEMIDLIST_ABSOLUTE ***a2)
{
  unsigned int v3; // ebp
  struct _IDA *v4; // rdi
  unsigned __int64 cidl; // rcx
  void *v6; // rcx
  struct _ITEMIDLIST_ABSOLUTE **v7; // rsi
  UINT i; // ebx
  struct _ITEMIDLIST_ABSOLUTE *v9; // rax
  struct _IDA *v11; // [rsp+20h] [rbp-48h] BYREF
  struct tagSTGMEDIUM v12; // [rsp+28h] [rbp-40h] BYREF

  *a2 = 0LL;
  v11 = 0LL;
  memset(&v12, 0, sizeof(v12));
  v3 = 0;
  if ( SHGetItemArrayFromDataObj(a1, &v12, &v11) >= 0 )
  {
    v4 = v11;
    v11 = 0LL;
    cidl = v4->cidl;
    *a2 = 0LL;
    if ( (int)ULongLongMult(cidl, 8uLL, (unsigned __int64 *)&v11) >= 0
      && (int)CTCoAllocPolicy::Alloc(v6, 1, (SIZE_T)v11, (void **)a2) >= 0 )
    {
      v7 = *a2;
      for ( i = 0; i < v4->cidl; ++i )
      {
        v9 = IDA_ILClone(v4, i);
        if ( v9 )
        {
          ++v3;
          *v7++ = v9;
        }
      }
    }
    ReleaseStgMediumHGLOBAL(v6, &v12);
  }
  return v3;
}
