/*
 * XREFs of ?_IsStreamUnicode@CRTFPreviewHandler@@AEAAJPEAUIStream@@PEAH@Z @ 0x180437018
 * Callers:
 *     ?Initialize@CRTFPreviewHandler@@UEAAJPEAUIStream@@K@Z @ 0x1804367B0 (-Initialize@CRTFPreviewHandler@@UEAAJPEAUIStream@@K@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CRTFPreviewHandler::_IsStreamUnicode(CRTFPreviewHandler *this, struct IStream *a2, int *a3)
{
  unsigned int v5; // ebx
  int v6; // eax
  __int64 v8; // [rsp+30h] [rbp-28h]
  _WORD v9[2]; // [rsp+38h] [rbp-20h] BYREF
  int v10; // [rsp+3Ch] [rbp-1Ch] BYREF

  *a3 = 0;
  v8 = 0LL;
  v10 = 0;
  v5 = ((__int64 (__fastcall *)(struct IStream *, _WORD *, __int64, int *))a2->lpVtbl->Read)(a2, v9, 2LL, &v10);
  if ( !v5 )
  {
    if ( v9[0] == 65534 )
    {
      v5 = -2147024809;
    }
    else
    {
      if ( v9[0] == 65279 )
      {
        v8 = 2LL;
        v6 = 1;
      }
      else
      {
        v6 = 0;
      }
      *a3 = v6;
      v5 = 0;
    }
  }
  ((void (__fastcall *)(struct IStream *, __int64, _QWORD, _QWORD))a2->lpVtbl->Seek)(a2, v8, 0LL, 0LL);
  return v5;
}
