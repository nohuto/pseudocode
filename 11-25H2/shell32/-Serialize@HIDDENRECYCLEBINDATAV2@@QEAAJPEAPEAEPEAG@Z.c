/*
 * XREFs of ?Serialize@HIDDENRECYCLEBINDATAV2@@QEAAJPEAPEAEPEAG@Z @ 0x180049EB8
 * Callers:
 *     ?DataEntryToIDList@CBitBucket@@IEAAPEAU_ITEMID_CHILD@@PEBUtagDELETEDITEM@@@Z @ 0x1800490D0 (-DataEntryToIDList@CBitBucket@@IEAAPEAU_ITEMID_CHILD@@PEBUtagDELETEDITEM@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014EC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x180063554 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800731C8 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1805FD9D4 (memcpy_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall HIDDENRECYCLEBINDATAV2::Serialize(
        HIDDENRECYCLEBINDATAV2 *this,
        unsigned __int8 **a2,
        unsigned __int16 *a3)
{
  IStream *v6; // rcx
  HRESULT v7; // edi
  void *v9; // rcx
  unsigned __int8 *v10; // rbx
  void *v11; // [rsp+30h] [rbp-30h] BYREF
  void *Src; // [rsp+38h] [rbp-28h] BYREF
  unsigned __int16 v13; // [rsp+40h] [rbp-20h] BYREF
  IStream *pstm; // [rsp+48h] [rbp-18h] BYREF
  size_t Size; // [rsp+50h] [rbp-10h] BYREF

  *a2 = 0LL;
  if ( a3 )
    *a3 = 0;
  pstm = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pstm);
  v6 = SHCreateMemStream(0LL, 0);
  pstm = v6;
  if ( v6 )
  {
    v7 = IStream_Write(v6, this, 0x18u);
    if ( v7 >= 0 )
    {
      v7 = IStream_WriteStrLong(pstm, *((_QWORD *)this + 3));
      if ( v7 >= 0 )
      {
        v7 = IStream_WriteStrLong(pstm, *((_QWORD *)this + 4));
        if ( v7 >= 0 )
        {
          LODWORD(Size) = 0;
          Src = 0LL;
          v11 = 0LL;
          v7 = ((__int64 (__fastcall *)(IStream *, GUID *, void **))pstm->lpVtbl->QueryInterface)(
                 pstm,
                 &GUID_ed3071e9_f556_4c46_9294_6640c8c75281,
                 &v11);
          if ( v7 >= 0 )
          {
            v7 = (*(__int64 (__fastcall **)(void *, size_t *, void **))(*(_QWORD *)v11 + 24LL))(v11, &Size, &Src);
            (*(void (__fastcall **)(void *))(*(_QWORD *)v11 + 16LL))(v11);
          }
          if ( v7 >= 0 )
          {
            v7 = IStream_Reset(pstm);
            if ( v7 >= 0 )
            {
              v13 = Size;
              v7 = ((__int64 (__fastcall *)(IStream *, unsigned __int16 *, __int64))pstm->lpVtbl->Write)(
                     pstm,
                     &v13,
                     2LL);
              if ( v7 >= 0 )
              {
                v11 = 0LL;
                v7 = CTCoAllocPolicy::Alloc(v9, 1u, (unsigned int)Size, &v11);
                if ( v7 >= 0 )
                {
                  v10 = (unsigned __int8 *)v11;
                  memcpy_0(v11, Src, (unsigned int)Size);
                  v11 = 0LL;
                  *a2 = v10;
                  if ( a3 )
                    *a3 = v13;
                }
                CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>(&v11);
              }
            }
          }
        }
      }
    }
    v6 = pstm;
  }
  else
  {
    v7 = -2147024882;
  }
  if ( v6 )
  {
    pstm = 0LL;
    ((void (__fastcall *)(IStream *))v6->lpVtbl->Release)(v6);
  }
  return (unsigned int)v7;
}
