/*
 * XREFs of ?_GetFreeImage@CIconCache@@AEAAHXZ @ 0x1800F052C
 * Callers:
 *     ?AddSparseIcon@CIconCache@@QEAAHPEBUADDICONSINFO@@HPEBGHI@Z @ 0x1800744B0 (-AddSparseIcon@CIconCache@@QEAAHPEBUADDICONSINFO@@HPEBGHI@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x180038640 (DSA_GetItemPtr.c)
 *     DSA_Preallocate @ 0x1800F0744 (DSA_Preallocate.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     memset_0 @ 0x18023785C (memset_0.c)
 *     memcpy_0 @ 0x1805E6FB4 (memcpy_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CIconCache::_GetFreeImage(CIconCache *this)
{
  int v1; // ebp
  __int64 v2; // rbx
  int v4; // edi
  __int64 v5; // r14
  __int64 v6; // rax
  int v7; // eax
  __int64 v8; // rax
  __int64 v9; // rsi
  __int64 i; // r14
  __int64 v12; // rax
  int v13; // [rsp+20h] [rbp-28h] BYREF

  v1 = *((_DWORD *)this + 12);
  v2 = 0LL;
  if ( v1 >= 0 )
  {
    *((_DWORD *)this + 12) = *((_DWORD *)DSA_GetItemPtr(*((HDSA *)this + 5), v1) + 4);
  }
  else
  {
    v4 = **((_DWORD **)this + 5);
    if ( *(_DWORD *)Global_WindowsStorage_fEndInitialized() || v4 > 48 )
    {
      for ( i = 0LL; i < 48; i += 8LL )
      {
        v13 = 0;
        v12 = Global_WindowsStorage_Untyped_rgshil();
        (*(void (__fastcall **)(_QWORD, int *))(**(_QWORD **)(i + v12) + 144LL))(*(_QWORD *)(i + v12), &v13);
        if ( v4 < v13 )
          v4 = v13;
      }
    }
    v5 = 0LL;
    while ( v5 < 48 )
    {
      v6 = Global_WindowsStorage_Untyped_rgshil();
      v7 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(v5 + v6) + 152LL))(
             *(_QWORD *)(v5 + v6),
             (unsigned int)(v4 + 1));
      v5 += 8LL;
      if ( v7 < 0 )
        goto LABEL_7;
    }
    v9 = *((_QWORD *)this + 5);
    if ( v4 >= 0 )
    {
      if ( v4 < *(_DWORD *)v9 )
      {
LABEL_13:
        memcpy_0(
          (void *)(*(_QWORD *)(v9 + 8) + (unsigned int)(v4 * *(_DWORD *)(v9 + 20))),
          &unk_18074A208,
          *(unsigned int *)(v9 + 20));
        return (unsigned int)v4;
      }
      if ( (unsigned int)DSA_Preallocate(v9, (unsigned int)(v4 - *(_DWORD *)v9 + 1)) )
      {
        memset_0(
          (void *)(*(_QWORD *)(v9 + 8) + (unsigned int)(*(_DWORD *)v9 * *(_DWORD *)(v9 + 20))),
          0,
          (unsigned int)(*(_DWORD *)(v9 + 20) * (v4 - *(_DWORD *)v9)));
        *(_DWORD *)v9 = v4 + 1;
        goto LABEL_13;
      }
    }
    do
    {
LABEL_7:
      v8 = Global_WindowsStorage_Untyped_rgshil();
      (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(v2 + v8) + 152LL))(*(_QWORD *)(v2 + v8), (unsigned int)v4);
      v2 += 8LL;
    }
    while ( v2 < 48 );
  }
  return (unsigned int)v1;
}
