/*
 * XREFs of ?_SaveLayeredBitmapBits@CDragDropHelper@@AEAAJPEAPEAXH@Z @ 0x18017F30C
 * Callers:
 *     ?_SaveToDataObject@CDragDropHelper@@AEAAJPEAUIDataObject@@@Z @ 0x18017F118 (-_SaveToDataObject@CDragDropHelper@@AEAAJPEAUIDataObject@@@Z.c)
 * Callees:
 *     ?_ApplyAlphaToDragBitmap@CDragDropHelper@@AEAAHHPEAPEAX@Z @ 0x180120B60 (-_ApplyAlphaToDragBitmap@CDragDropHelper@@AEAAHHPEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1805E6FB4 (memcpy_0.c)
 */

__int64 __fastcall CDragDropHelper::_SaveLayeredBitmapBits(CDragDropHelper *this, void **a2, int a3)
{
  int v6; // ebx
  HGLOBAL v7; // rax
  _QWORD *v8; // rsi
  __int64 v9; // rcx
  __int64 v10; // rdx
  int v11; // r8d
  void *Src; // [rsp+20h] [rbp-28h] BYREF

  v6 = -2147467259;
  v7 = GlobalAlloc(0x40u, (unsigned int)(4 * *((_DWORD *)this + 19) * *((_DWORD *)this + 18)) + 24LL);
  *a2 = v7;
  if ( v7 )
  {
    v8 = GlobalLock(v7);
    if ( !v8 )
      goto LABEL_8;
    v9 = *((_QWORD *)this + 10);
    v10 = *((unsigned int *)this + 22);
    v11 = *((_DWORD *)this + 24);
    *v8 = *((_QWORD *)this + 9);
    v8[1] = v9;
    *((_DWORD *)v8 + 4) = v10;
    *((_DWORD *)v8 + 5) = v11;
    if ( a3 )
    {
      Src = 0LL;
      if ( (unsigned int)CDragDropHelper::_ApplyAlphaToDragBitmap(this, v10, &Src) )
      {
        v6 = 0;
        memcpy_0(v8 + 3, Src, (unsigned int)(4 * *((_DWORD *)this + 19) * *((_DWORD *)this + 18)));
      }
    }
    else
    {
      v6 = 0;
    }
    GlobalUnlock(*a2);
    if ( v6 < 0 )
    {
LABEL_8:
      GlobalFree(*a2);
      *a2 = 0LL;
    }
  }
  return (unsigned int)v6;
}
