/*
 * XREFs of ?_Rehash@?$_HashTable@PEAUHWND__@@PEAU1@U?$hash@PEAUHWND__@@@utl@@U?$equal_to@PEAUHWND__@@@3@V?$allocator@PEAUHWND__@@@3@$0A@@utl@@AEAA_NE@Z @ 0x1800745C8
 * Callers:
 *     ?ComputeAggregateHostedApplicationState@CPlaybackManager@@AEAAJPEBG_KQEAUHWND__@@W4HOSTED_APP_CHANGED@@PEAW43@PEA_N@Z @ 0x18007504C (-ComputeAggregateHostedApplicationState@CPlaybackManager@@AEAAJPEBG_KQEAUHWND__@@W4HOSTED_APP_CH.c)
 * Callees:
 *     ?_FreeBuckets@?$_HashTable@PEAUHWND__@@PEAU1@U?$hash@PEAUHWND__@@@utl@@U?$equal_to@PEAUHWND__@@@3@V?$allocator@PEAUHWND__@@@3@$0A@@utl@@AEAAXXZ @ 0x1800745A0 (-_FreeBuckets@-$_HashTable@PEAUHWND__@@PEAU1@U-$hash@PEAUHWND__@@@utl@@U-$equal_to@PEAUHWND__@@@.c)
 *     ?_AllocBuckets@?$_HashTable@PEAUHWND__@@PEAU1@U?$hash@PEAUHWND__@@@utl@@U?$equal_to@PEAUHWND__@@@3@V?$allocator@PEAUHWND__@@@3@$0A@@utl@@AEAAPEAU?$_HashBucket@PEAUHWND__@@@2@_K@Z @ 0x180075EC4 (-_AllocBuckets@-$_HashTable@PEAUHWND__@@PEAU1@U-$hash@PEAUHWND__@@@utl@@U-$equal_to@PEAUHWND__@@.c)
 *     ?_InitBuckets@?$_HashTable@PEAUHWND__@@PEAU1@U?$hash@PEAUHWND__@@@utl@@U?$equal_to@PEAUHWND__@@@3@V?$allocator@PEAUHWND__@@@3@$0A@@utl@@AEAAXXZ @ 0x180075EF4 (-_InitBuckets@-$_HashTable@PEAUHWND__@@PEAU1@U-$hash@PEAUHWND__@@@utl@@U-$equal_to@PEAUHWND__@@@.c)
 */

char __fastcall utl::_HashTable<HWND__ *,HWND__ *,utl::hash<HWND__ *>,utl::equal_to<HWND__ *>,utl::allocator<HWND__ *>,0>::_Rehash(
        __int64 a1,
        unsigned __int8 a2)
{
  char v2; // bp
  __int64 v4; // rbx
  __int64 v5; // r14
  _QWORD *v6; // r9
  __int64 v7; // rdi
  _QWORD *v8; // r11
  _QWORD *v9; // r10
  _QWORD *v10; // r8
  _QWORD *v11; // rax
  _QWORD *v12; // rax
  _QWORD *v13; // rdx

  v2 = 0;
  v4 = a1;
  if ( a2 <= 0x38u )
  {
    LOBYTE(a1) = a2;
    v5 = utl::_HashTable<HWND__ *,HWND__ *,utl::hash<HWND__ *>,utl::equal_to<HWND__ *>,utl::allocator<HWND__ *>,0>::_AllocBuckets(
           a1,
           8LL << a2);
    if ( v5 )
    {
      v2 = 1;
      utl::_HashTable<HWND__ *,HWND__ *,utl::hash<HWND__ *>,utl::equal_to<HWND__ *>,utl::allocator<HWND__ *>,0>::_FreeBuckets(v4);
      *(_QWORD *)(v4 + 16) = v5;
      *(_BYTE *)(v4 + 32) = a2;
      utl::_HashTable<HWND__ *,HWND__ *,utl::hash<HWND__ *>,utl::equal_to<HWND__ *>,utl::allocator<HWND__ *>,0>::_InitBuckets(v4);
      v6 = *(_QWORD **)v4;
      v7 = (8LL << *(_BYTE *)(v4 + 32)) - 1;
      while ( 1 )
      {
        v8 = v6;
        if ( v6 == (_QWORD *)v4 )
          break;
        v9 = v6;
        v6 = (_QWORD *)*v6;
        v10 = (_QWORD *)(*(_QWORD *)(v4 + 16) + 16 * (v7 & v9[2]));
        v11 = (_QWORD *)v10[1];
        if ( v11 )
        {
          v12 = (_QWORD *)*v11;
          if ( v12 != v9 )
          {
            v13 = (_QWORD *)v6[1];
            *(_QWORD *)v9[1] = v6;
            v6[1] = v9[1];
            v9[1] = v12[1];
            *(_QWORD *)v12[1] = v9;
            *v13 = v12;
            v12[1] = v13;
          }
        }
        else
        {
          *v10 = v9;
        }
        v10[1] = v8;
      }
    }
  }
  return v2;
}
