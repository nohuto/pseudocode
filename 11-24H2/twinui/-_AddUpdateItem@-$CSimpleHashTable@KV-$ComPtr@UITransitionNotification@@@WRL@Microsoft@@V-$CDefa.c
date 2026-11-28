/*
 * XREFs of ?_AddUpdateItem@?$CSimpleHashTable@KV?$ComPtr@UITransitionNotification@@@WRL@Microsoft@@V?$CDefaultHashPolicy@K@@V?$CDefaultKeyCompare@K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBKAEBV?$ComPtr@UITransitionNotification@@@WRL@Microsoft@@PEAV234@@Z @ 0x1800930EC
 * Callers:
 *     ?RegisterForTransitionNotifications@TransitionCoordinator@@UEAAJPEAUITransitionNotification@@PEAK@Z @ 0x180093040 (-RegisterForTransitionNotifications@TransitionCoordinator@@UEAAJPEAUITransitionNotification@@PEA.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x18001C10C (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_EnsureSet@?$CSimpleHashTable@IUCPoint@Geometry@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJXZ @ 0x180093228 (-_EnsureSet@-$CSimpleHashTable@IUCPoint@Geometry@@V-$CDefaultHashPolicy@I@@V-$CDefaultKeyCompare.c)
 *     ?_RehashTable@?$CSimpleHashTable@KV?$ComPtr@UITransitionNotification@@@WRL@Microsoft@@V?$CDefaultHashPolicy@K@@V?$CDefaultKeyCompare@K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJI@Z @ 0x180104D6C (-_RehashTable@-$CSimpleHashTable@KV-$ComPtr@UITransitionNotification@@@WRL@Microsoft@@V-$CDefaul.c)
 */

__int64 __fastcall CSimpleHashTable<unsigned long,Microsoft::WRL::ComPtr<ITransitionNotification>,CDefaultHashPolicy<unsigned long>,CDefaultKeyCompare<unsigned long>,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
        __int64 a1,
        __int64 a2,
        _DWORD *a3,
        _QWORD *a4)
{
  __int64 result; // rax
  __int64 v8; // rdx
  unsigned int v9; // eax
  unsigned __int64 i; // r8
  int v11; // edx
  unsigned int v12; // edx
  int v13; // ecx
  _DWORD *v14; // r8
  __int64 v15; // rdi

  result = CSimpleHashTable<unsigned int,Geometry::CPoint,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::_EnsureSet();
  if ( (int)result < 0 )
    return result;
  v8 = *(unsigned int *)(a1 + 4);
  if ( *(_DWORD *)a1 > *(_DWORD *)(a1 + 4) >> 1 )
  {
    v8 = (unsigned int)(2 * v8 - 1);
    goto LABEL_4;
  }
  if ( *(_DWORD *)(a1 + 8) > (unsigned int)v8 >> 2 )
  {
LABEL_4:
    result = CSimpleHashTable<unsigned long,Microsoft::WRL::ComPtr<ITransitionNotification>,CDefaultHashPolicy<unsigned long>,CDefaultKeyCompare<unsigned long>,CDefaultResizePolicy,CDefaultRehashPolicy>::_RehashTable(
               a1,
               v8);
    if ( (int)result < 0 )
      return result;
  }
  v9 = 314159269;
  for ( i = 0LL; i < 4; ++i )
  {
    v11 = *((unsigned __int8 *)a3 + i);
    v9 ^= (v9 >> 2) + 2080 * v9 + v11;
  }
  v12 = (v9 & 0x7FFFFFFF) % *(_DWORD *)(a1 + 4);
  v13 = -1;
  while ( 1 )
  {
    v14 = (_DWORD *)(*(_QWORD *)(a1 + 16) + 16LL * v12);
    if ( *v14 != 2 )
      break;
    if ( v13 == -1 )
    {
      v13 = v12;
      goto LABEL_16;
    }
LABEL_14:
    if ( *v14 == 1 && v14[1] == *a3 )
      goto LABEL_12;
LABEL_16:
    v12 = (v12 + 1) % *(_DWORD *)(a1 + 4);
  }
  if ( *v14 )
    goto LABEL_14;
  if ( v13 != -1 )
    v12 = v13;
LABEL_12:
  v15 = *(_QWORD *)(a1 + 16) + 16LL * v12;
  if ( *(_DWORD *)v15 == 1 )
    return 2147942487LL;
  if ( *(_DWORD *)v15 == 2 )
    --*(_DWORD *)(a1 + 8);
  *(_DWORD *)(v15 + 4) = *a3;
  *(_QWORD *)(v15 + 8) = *a4;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)(v15 + 8));
  *(_DWORD *)v15 = 1;
  ++*(_DWORD *)a1;
  return 0LL;
}
