/*
 * XREFs of ?_GetDataWithAspectFallback@CFileGroupDescriptorReader@@AEAAJPEAUIDataObject@@G@Z @ 0x1804C2CD4
 * Callers:
 *     ?Initialize@CFileGroupDescriptorReader@@QEAAJPEAUIDataObject@@@Z @ 0x1804C1FBC (-Initialize@CFileGroupDescriptorReader@@QEAAJPEAUIDataObject@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CFileGroupDescriptorReader::_GetDataWithAspectFallback(
        CFileGroupDescriptorReader *this,
        struct IDataObject *a2,
        __int16 a3)
{
  int v5; // eax
  int v6; // edx
  struct IDataObjectVtbl *lpVtbl; // rax
  __int16 v9; // [rsp+20h] [rbp-30h] BYREF
  int v10; // [rsp+22h] [rbp-2Eh]
  __int16 v11; // [rsp+26h] [rbp-2Ah]
  __int64 v12; // [rsp+28h] [rbp-28h]
  int v13; // [rsp+30h] [rbp-20h]
  int v14; // [rsp+34h] [rbp-1Ch]
  __int64 v15; // [rsp+38h] [rbp-18h]

  v9 = a3;
  v12 = 0LL;
  v10 = 0;
  v11 = 0;
  v15 = 1LL;
  v5 = -(*((_DWORD *)this + 11) != 4);
  v14 = -1;
  v13 = v5 + 4;
  v6 = ((__int64 (__fastcall *)(struct IDataObject *, __int16 *, CFileGroupDescriptorReader *))a2->lpVtbl->GetData)(
         a2,
         &v9,
         this);
  if ( v6 < 0 )
  {
    lpVtbl = a2->lpVtbl;
    v13 = 1;
    v6 = ((__int64 (__fastcall *)(struct IDataObject *, __int16 *, CFileGroupDescriptorReader *))lpVtbl->GetData)(
           a2,
           &v9,
           this);
    if ( v6 >= 0 )
      *((_DWORD *)this + 10) = v13;
  }
  else
  {
    *((_DWORD *)this + 10) = v13;
  }
  return (unsigned int)v6;
}
