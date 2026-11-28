/*
 * XREFs of ?_GetPoints@CItemPositioning@@AEAAPEAUtagPOINT@@W4DPIWP@1@@Z @ 0x180220E28
 * Callers:
 *     ?_PositionItemsWithPoints@CItemPositioning@@AEAAXW4DPIWP@1@@Z @ 0x1801E2B18 (-_PositionItemsWithPoints@CItemPositioning@@AEAAXW4DPIWP@1@@Z.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18004A634 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?ULongLongMult@@YAJ_K0PEA_K@Z @ 0x180113428 (-ULongLongMult@@YAJ_K0PEA_K@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void *__fastcall CItemPositioning::_GetPoints(__int64 a1, int a2)
{
  unsigned int v2; // ebx
  __int64 v4; // rcx
  _QWORD *v5; // rsi
  SIZE_T v6; // rax
  unsigned __int64 v7; // rcx
  void *v8; // rcx
  __int64 v9; // rdx
  unsigned int v10; // eax
  unsigned __int64 v11; // rcx
  void *v12; // rcx
  unsigned int i; // r8d
  __int64 v14; // rdx
  void *v16; // [rsp+20h] [rbp-50h] BYREF
  unsigned __int64 v17; // [rsp+28h] [rbp-48h] BYREF
  STGMEDIUM hMem; // [rsp+30h] [rbp-40h] BYREF
  __int16 v19; // [rsp+48h] [rbp-28h] BYREF
  int v20; // [rsp+4Ah] [rbp-26h]
  __int16 v21; // [rsp+4Eh] [rbp-22h]
  __int64 v22; // [rsp+50h] [rbp-20h]
  int v23; // [rsp+58h] [rbp-18h]
  int v24; // [rsp+5Ch] [rbp-14h]
  __int64 v25; // [rsp+60h] [rbp-10h]

  v2 = 0;
  v16 = 0LL;
  if ( a2 == 1 )
  {
    v4 = *(_QWORD *)(a1 + 32);
    v24 = -1;
    v19 = word_18075D710;
    v20 = 0;
    v21 = 0;
    v23 = 1;
    memset(&hMem, 0, sizeof(hMem));
    v22 = 0LL;
    v25 = 1LL;
    if ( (*(int (__fastcall **)(__int64, __int16 *, STGMEDIUM *))(*(_QWORD *)v4 + 24LL))(v4, &v19, &hMem) >= 0 )
    {
      v5 = GlobalLock(hMem.hBitmap);
      if ( v5 )
      {
        v6 = GlobalSize(hMem.hBitmap);
        v7 = (unsigned int)(*(_DWORD *)(a1 + 24) + 1);
        if ( (unsigned int)(v6 >> 3) >= (unsigned int)v7 )
        {
          v17 = 0LL;
          if ( (int)ULongLongMult(v7, 8uLL, &v17) >= 0 && (int)CTLocalAllocPolicy::Alloc(v8, 64, v17, &v16) >= 0 )
          {
            do
            {
              v9 = v2++;
              *((_QWORD *)v16 + v9) = v5[v9];
            }
            while ( v2 <= *(_DWORD *)(a1 + 24) );
          }
        }
        GlobalUnlock(hMem.hBitmap);
      }
      ReleaseStgMedium(&hMem);
    }
  }
  else if ( !a2 )
  {
    if ( *(_QWORD *)(a1 + 40) )
    {
      v10 = *(_DWORD *)(a1 + 24);
      v11 = v10 + 1;
      if ( (unsigned int)v11 >= v10 )
      {
        v17 = 0LL;
        if ( (int)ULongLongMult(v11, 8uLL, &v17) >= 0 && (int)CTLocalAllocPolicy::Alloc(v12, 64, v17, &v16) >= 0 )
        {
          for ( i = 1; i <= *(_DWORD *)(a1 + 24); *((_QWORD *)v16 + v14) = **(_QWORD **)(a1 + 40) )
            v14 = i++;
        }
      }
    }
  }
  return v16;
}
