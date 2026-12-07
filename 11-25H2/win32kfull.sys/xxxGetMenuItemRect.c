/*
 * XREFs of xxxGetMenuItemRect
 * Callers:
 *     NtUserGetMenuItemRect
 * Callees:
 *     ??0?$Win32HMThreadLockBase@UtagWND@@$0A@$0A@@@QEAA@PEAUtagWND@@@Z
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     ?GetMenuPwnd@@YAPEAUtagWND@@PEAU1@AEBV?$SmartObjStackRef@UtagMENU@@@@@Z
 *     xxxMNRecomputeBarIfNeeded
 */

__int64 __fastcall xxxGetMenuItemRect(__int64 a1, __int64 **a2, unsigned int a3, __int64 a4)
{
  __int64 v4; // r15
  __int64 MenuPwnd; // rax
  __int64 v8; // rbx
  int v9; // ebp
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 v12; // rdx
  _DWORD *v13; // rsi
  int v14; // ebx
  int v15; // esi
  __int64 result; // rax
  __int64 v17; // rsi
  __int64 v18; // rdx
  int v19; // r8d
  int v20; // r9d
  _DWORD *v21; // rcx
  int v22; // ebx
  int v23; // esi
  ULONG_PTR BugCheckParameter3[5]; // [rsp+20h] [rbp-28h] BYREF

  v4 = a3;
  *(_OWORD *)a4 = 0LL;
  if ( a3 >= *(_DWORD *)(*(_QWORD *)(**a2 + 40) + 44LL) )
  {
    return 0LL;
  }
  MenuPwnd = GetMenuPwnd(a1, (__int64)a2);
  v8 = MenuPwnd;
  if ( !MenuPwnd )
  {
    return 0LL;
  }
  v9 = *(_BYTE *)(*(_QWORD *)(MenuPwnd + 40) + 26LL) & 0x40;
  if ( (*(_DWORD *)(*(_QWORD *)(**a2 + 40) + 40LL) & 1) != 0 )
  {
    v17 = *(_QWORD *)(MenuPwnd + 40);
    v14 = (*(_BYTE *)(v17 + 26) & 0x40) != 0 ? *(_DWORD *)(v17 + 112) : *(_DWORD *)(v17 + 104);
    v15 = *(_DWORD *)(v17 + 108);
  }
  else
  {
    Win32HMThreadLockBase<tagWND,0,0>::Win32HMThreadLockBase<tagWND,0,0>(BugCheckParameter3, MenuPwnd);
    xxxMNRecomputeBarIfNeeded(v8, a2, v10, v11);
    v13 = *(_DWORD **)(v8 + 40);
    v14 = v9 ? v13[24] : v13[22];
    v15 = v13[23];
    Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v12);
  }
  if ( (unsigned int)v4 >= *(_DWORD *)(*(_QWORD *)(**a2 + 40) + 44LL) )
  {
    return 0LL;
  }
  v18 = *(_QWORD *)(**a2 + 88) + 96 * v4;
  v19 = *(_DWORD *)(*(_QWORD *)v18 + 72LL);
  *(_DWORD *)(a4 + 8) = v19;
  v20 = *(_DWORD *)(*(_QWORD *)v18 + 76LL);
  *(_DWORD *)(a4 + 12) = v20;
  v21 = *(_DWORD **)v18;
  if ( v9 )
  {
    v22 = v14 - (v21[16] + v21[18]);
  }
  else
  {
    v22 = v21[16] + v14;
  }
  v23 = v21[17] + v15;
  result = 1LL;
  *(_DWORD *)a4 += v22;
  *(_DWORD *)(a4 + 4) += v23;
  *(_DWORD *)(a4 + 8) = v19 + v22;
  *(_DWORD *)(a4 + 12) = v20 + v23;
  return result;
}
