/*
 * XREFs of ?Initialize@CItemKeyArray@@QEAAJPEAV?$CDSA@UtagITEMKEY@@@@W4IKA_INIT_TYPES@@@Z @ 0x1802D4F5C
 * Callers:
 *     ?CreateItemKeyArray@@YAJPEAV?$CDSA@UtagITEMKEY@@@@W4IKA_INIT_TYPES@@PEAPEAUIItemKeyArray@@@Z @ 0x1802D4764 (-CreateItemKeyArray@@YAJPEAV-$CDSA@UtagITEMKEY@@@@W4IKA_INIT_TYPES@@PEAPEAUIItemKeyArray@@@Z.c)
 * Callees:
 *     DSA_Create @ 0x1800660E8 (DSA_Create.c)
 *     DSA_Destroy @ 0x1800671C4 (DSA_Destroy.c)
 *     DSA_Preallocate @ 0x1800FBE44 (DSA_Preallocate.c)
 *     memcpy_0 @ 0x1805FD9D4 (memcpy_0.c)
 */

__int64 __fastcall CItemKeyArray::Initialize(__int64 a1, const void ***a2, int a3)
{
  unsigned int v3; // edi
  const void **v5; // rax
  const void **v6; // rsi
  void **v7; // rbx
  __int64 v8; // rdx
  unsigned __int64 v9; // rbp

  v3 = 0;
  if ( a3 == 1 )
  {
    v5 = *a2;
    *a2 = 0LL;
    *(_QWORD *)(a1 + 24) = v5;
  }
  else
  {
    v6 = *a2;
    if ( *a2 )
    {
      v7 = (void **)DSA_Create(*((_DWORD *)v6 + 5), *((_DWORD *)v6 + 6));
      if ( v7 )
      {
        v8 = *(unsigned int *)v6;
        v9 = v8 * *((unsigned int *)v6 + 5);
        if ( v9 <= 0xFFFFFFFF && (unsigned int)DSA_Preallocate((__int64)v7, v8) )
        {
          memcpy_0(v7[1], v6[1], (unsigned int)v9);
          *(_DWORD *)v7 = *(_DWORD *)v6;
        }
        else
        {
          DSA_Destroy((HDSA)v7);
          v7 = 0LL;
        }
      }
      *(_QWORD *)(a1 + 24) = v7;
      return v7 == 0LL ? 0x8007000E : 0;
    }
  }
  return v3;
}
