/*
 * XREFs of ??$_EraseImpl@PEAUHWND__@@@?$_HashTable@PEAUHWND__@@PEAU1@U?$hash@PEAUHWND__@@@utl@@U?$equal_to@PEAUHWND__@@@3@V?$allocator@PEAUHWND__@@@3@$0A@@utl@@AEAA_KAEBQEAUHWND__@@@Z @ 0x1800A078C
 * Callers:
 *     ?ComputeAggregateHostedApplicationState@CPlaybackManager@@AEAAJPEBG_KQEAUHWND__@@W4HOSTED_APP_CHANGED@@PEAW43@PEA_N@Z @ 0x18007505C (-ComputeAggregateHostedApplicationState@CPlaybackManager@@AEAAJPEBG_KQEAUHWND__@@W4HOSTED_APP_CH.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111180 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall utl::_HashTable<HWND__ *,HWND__ *,utl::hash<HWND__ *>,utl::equal_to<HWND__ *>,utl::allocator<HWND__ *>,0>::_EraseImpl<HWND__ *>(
        __int64 a1,
        __int64 *a2)
{
  _QWORD *v2; // r9
  __int64 v4; // rdi
  __int64 v5; // rbx
  unsigned __int64 v6; // rcx
  unsigned __int64 v7; // r11
  __int64 v8; // rax
  _QWORD *v9; // r8
  _QWORD *v11; // rax
  _QWORD *v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // rcx

  v2 = 0LL;
  if ( *(_QWORD *)(a1 + 16) )
  {
    v4 = *a2;
    v5 = 1LL;
    v6 = 0xC4CEB9FE1A85EC53uLL
       * ((0xFF51AFD7ED558CCDuLL * (v4 ^ ((unsigned __int64)*a2 >> 33))) ^ ((0xFF51AFD7ED558CCDuLL
                                                                           * (v4 ^ ((unsigned __int64)*a2 >> 33))) >> 33));
    v7 = v6 ^ (v6 >> 33);
    v8 = *(_QWORD *)(a1 + 16) + 16 * (v7 & ((8LL << *(_BYTE *)(a1 + 32)) - 1));
    v9 = *(_QWORD **)v8;
    if ( *(_QWORD *)v8 )
    {
      while ( v9 != **(_QWORD ***)(v8 + 8) )
      {
        if ( v9[2] >= v7 )
        {
          if ( v9[2] > v7 )
            return 0LL;
          if ( v4 == v9[3] )
          {
            if ( !v9 )
              return 0LL;
            v11 = (_QWORD *)*v9;
            v12 = (_QWORD *)v9[1];
            v13 = (8LL << *(_BYTE *)(a1 + 32)) - 1;
            *v12 = *v9;
            v11[1] = v12;
            v14 = v13 & v9[2];
            v15 = *(_QWORD *)(a1 + 16);
            v16 = 2 * v14;
            if ( *(_QWORD **)(v15 + 8 * v16) == v9 )
            {
              if ( *(_QWORD **)(v15 + 8 * v16 + 8) == v9 )
                *(_QWORD *)(v15 + 8 * v16 + 8) = 0LL;
              else
                v2 = (_QWORD *)*v9;
              *(_QWORD *)(v15 + 8 * v16) = v2;
            }
            else if ( *(_QWORD **)(v15 + 8 * v16 + 8) == v9 )
            {
              *(_QWORD *)(v15 + 8 * v16 + 8) = v9[1];
            }
            --*(_QWORD *)(a1 + 24);
            operator delete(v9, (const struct std::nothrow_t *)&std::nothrow);
            return v5;
          }
        }
        v9 = (_QWORD *)*v9;
      }
    }
  }
  return 0LL;
}
