/*
 * XREFs of ?FindNCMNItemHitEx@Menus@@YAHPEAUtagWND@@HUtagPOINT@@@Z
 * Callers:
 *     FindNCHitEx
 * Callees:
 *     __security_check_cookie
 *     HMValidateHandleWithDescriptor
 *     PtInRect
 */

__int64 __fastcall Menus::FindNCMNItemHitEx(struct tagWND *a1, __int64 a2, POINT a3)
{
  unsigned __int16 v3; // bx
  __int64 v5; // rax
  __int64 v6; // r10
  __int64 v7; // rdx
  unsigned __int16 v8; // r8
  unsigned int v9; // edi
  LONG *v10; // r11
  LONG v11; // edx
  LONG v12; // ecx
  int v13; // r9d
  __int64 v14; // r10
  __int64 v15; // r11
  __int64 v16; // rdx
  RECT rc; // [rsp+20h] [rbp-28h] BYREF

  v3 = a2;
  LOBYTE(a2) = 24;
  v5 = HMValidateHandleWithDescriptor(*(_QWORD *)(*((_QWORD *)a1 + 5) + 344LL), a2, 0x20007u);
  if ( v5 )
  {
    v6 = *(_QWORD *)(v5 + 88);
    if ( v6 )
    {
      v7 = *((_QWORD *)a1 + 5);
      if ( (*(_BYTE *)(v7 + 26) & 0x40) != 0 )
      {
        a3.x = *(_DWORD *)(v7 + 96) - a3.x;
      }
      else
      {
        a3.x -= *(_DWORD *)(v7 + 88);
      }
      v8 = -1;
      a3.y -= *(_DWORD *)(v7 + 92);
      v9 = *(_DWORD *)(*(_QWORD *)(v5 + 40) + 44LL);
      if ( !v9 )
      {
        return v3 | (v8 << 16);
      }
      v10 = (LONG *)(v6 + 60);
      while ( 1 )
      {
        v11 = *v10;
        rc.left = *(v10 - 1);
        rc.right = v10[1] + rc.left;
        v12 = v11 + v10[2];
        rc.top = v11;
        rc.bottom = v12;
        if ( PtInRect(&rc, a3) )
        {
          break;
        }
        v10 = (LONG *)(v15 + 112);
        if ( v13 + 1 >= v9 )
        {
          return v3 | (v8 << 16);
        }
      }
      v8 = v13;
      if ( v13 < 0 )
      {
        return v3 | (v8 << 16);
      }
      v16 = *(_QWORD *)(112LL * v13 + v14 + 80);
      if ( v16 == 1 )
      {
        v3 = 65;
        return v3 | (v8 << 16);
      }
      if ( v16 == 2 )
      {
        v3 = 66;
        return v3 | (v8 << 16);
      }
      if ( v16 != 3 )
      {
        if ( (unsigned __int64)(v16 - 5) <= 1 )
        {
          v3 = 68;
          return v3 | (v8 << 16);
        }
        if ( v16 != 7 )
        {
          if ( v16 == -1 )
          {
            v3 = -2;
          }
          else
          {
            v3 = 69;
          }
          return v3 | (v8 << 16);
        }
      }
      v3 = 67;
      return v3 | (v8 << 16);
    }
  }
  return v3 | 0xFFFF0000;
}
