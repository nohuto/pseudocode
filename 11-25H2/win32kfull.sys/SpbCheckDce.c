/*
 * XREFs of SpbCheckDce
 * Callers:
 *     RevalidateDCE
 *     SpbCheck
 *     zzzLockDisplayAreaAndInvalidateDCCache
 * Callees:
 *     __security_check_cookie
 *     GetStyleWindow
 *     SpbCheckRect
 */

char __fastcall SpbCheckDce(__int64 a1)
{
  __int64 v2; // rcx
  LONG Bounds; // eax
  __int64 v4; // rcx
  LONG bottom; // edi
  LONG right; // r14d
  LONG top; // ebx
  LONG left; // esi
  unsigned int v9; // r12d
  __int64 StyleWindow; // rax
  __int64 v11; // rax
  int v12; // edx
  int v13; // ecx
  struct tagWND *v14; // rcx
  _DWORD *v15; // rdx
  int v16; // eax
  __int64 v17; // rax
  int v18; // edx
  int v19; // ecx
  struct tagRECT v21; // [rsp+20h] [rbp-20h] BYREF

  v2 = *(_QWORD *)(a1 + 16);
  v21 = 0LL;
  Bounds = GreGetBounds(v2, (__int64)&v21, 0LL);
  if ( Bounds )
  {
    v4 = *(_QWORD *)(a1 + 72);
    if ( !v4 || (v16 = *(_DWORD *)(a1 + 48), (v16 & 0x4000) != 0) || v16 < 0 )
    {
      bottom = v21.bottom;
      right = v21.right;
      top = v21.top;
      left = v21.left;
    }
    else
    {
      v17 = *(_QWORD *)(v4 + 40);
      v18 = *(_DWORD *)(v17 + 32);
      bottom = v18 + v21.bottom;
      v19 = *(_DWORD *)(v17 + 28);
      left = v19 + v21.left;
      right = v19 + v21.right;
      top = v18 + v21.top;
      v21.left += v19;
      v21.top += v18;
      v21.right += v19;
      v21.bottom += v18;
    }
    v9 = *(_DWORD *)(a1 + 48);
    if ( (v9 & 0x4000) != 0 )
    {
      StyleWindow = GetStyleWindow(*(_QWORD *)(a1 + 80), 2848);
      if ( StyleWindow )
      {
        v11 = *(_QWORD *)(StyleWindow + 40);
        v12 = *(_DWORD *)(v11 + 92);
        bottom += v12;
        v13 = *(_DWORD *)(v11 + 88);
        left += v13;
        right += v13;
        v21.left = left;
        top += v12;
        v21.right = right;
        v21.top = top;
        v21.bottom = bottom;
      }
    }
    v14 = *(struct tagWND **)(a1 + 80);
    v15 = (_DWORD *)*((_QWORD *)v14 + 5);
    if ( left <= v15[22] )
    {
      left = v15[22];
    }
    v21.left = left;
    Bounds = v15[24];
    if ( right >= Bounds )
    {
      right = v15[24];
    }
    v21.right = right;
    if ( left < right )
    {
      if ( top <= v15[23] )
      {
        top = v15[23];
      }
      v21.top = top;
      Bounds = v15[25];
      if ( bottom >= Bounds )
      {
        bottom = v15[25];
      }
      v21.bottom = bottom;
      if ( top < bottom )
      {
        LOBYTE(Bounds) = SpbCheckRect(v14, &v21, v9);
      }
    }
  }
  return Bounds;
}
