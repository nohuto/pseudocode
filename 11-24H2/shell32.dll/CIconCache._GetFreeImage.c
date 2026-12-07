/*
 * XREFs of ?_GetFreeImage@CIconCache@@AEAAHXZ
 * Callers:
 *     ?AddSparseIcon@CIconCache@@QEAAHPEBUADDICONSINFO@@HPEBGHI@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     DSA_GetItemPtr
 *     DSA_Preallocate
 *     memcpy_0
 *     memset_0
 */

__int64 __fastcall CIconCache::_GetFreeImage(CIconCache *this)
{
  int v1; // ebp
  __int64 v2; // rbx
  int v4; // edi
  __int64 v5; // rcx
  __int64 v6; // r14
  __int64 v7; // rax
  int v8; // eax
  __int64 v9; // rax
  __int64 v10; // rsi
  __int64 i; // r14
  __int64 v13; // rax
  int v14; // [rsp+20h] [rbp-28h] BYREF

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
        v14 = 0;
        v13 = Global_WindowsStorage_Untyped_rgshil(v5);
        (*(void (__fastcall **)(_QWORD, int *))(**(_QWORD **)(i + v13) + 144LL))(*(_QWORD *)(i + v13), &v14);
        if ( v4 < v14 )
        {
          v4 = v14;
        }
      }
    }
    v6 = 0LL;
    while ( v6 < 48 )
    {
      v7 = Global_WindowsStorage_Untyped_rgshil(v5);
      v8 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(v6 + v7) + 152LL))(
             *(_QWORD *)(v6 + v7),
             (unsigned int)(v4 + 1));
      v6 += 8LL;
      if ( v8 < 0 )
      {
        goto LABEL_7;
      }
    }
    v10 = *((_QWORD *)this + 5);
    if ( v4 >= 0 )
    {
      if ( v4 < *(_DWORD *)v10 )
      {
LABEL_13:
        memcpy_0(
          (void *)(*(_QWORD *)(v10 + 8) + (unsigned int)(v4 * *(_DWORD *)(v10 + 20))),
          &unk_18074A208,
          *(unsigned int *)(v10 + 20));
        return (unsigned int)v4;
      }
      if ( (unsigned int)DSA_Preallocate(v10, v4 - *(_DWORD *)v10 + 1) )
      {
        memset_0(
          (void *)(*(_QWORD *)(v10 + 8) + (unsigned int)(*(_DWORD *)v10 * *(_DWORD *)(v10 + 20))),
          0,
          (unsigned int)(*(_DWORD *)(v10 + 20) * (v4 - *(_DWORD *)v10)));
        *(_DWORD *)v10 = v4 + 1;
        goto LABEL_13;
      }
    }
    do
    {
LABEL_7:
      v9 = Global_WindowsStorage_Untyped_rgshil(v5);
      (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(v2 + v9) + 152LL))(*(_QWORD *)(v2 + v9), (unsigned int)v4);
      v2 += 8LL;
    }
    while ( v2 < 48 );
  }
  return (unsigned int)v1;
}
