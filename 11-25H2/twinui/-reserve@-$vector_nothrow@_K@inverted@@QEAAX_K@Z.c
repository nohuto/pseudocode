/*
 * XREFs of ?reserve@?$vector_nothrow@_K@inverted@@QEAAX_K@Z @ 0x18036922C
 * Callers:
 *     ?Compress@CSimple256Compressor@inverted@@AEAAXPEBIIPEAI@Z @ 0x180366904 (-Compress@CSimple256Compressor@inverted@@AEAAXPEBIIPEAI@Z.c)
 *     ?CompressRemainder@CSimple256Compressor@inverted@@AEAAXPEBII@Z @ 0x180367A54 (-CompressRemainder@CSimple256Compressor@inverted@@AEAAXPEBII@Z.c)
 *     ?push_back@?$vector_nothrow@_K@inverted@@QEAAXAEB_K@Z @ 0x1803691D8 (-push_back@-$vector_nothrow@_K@inverted@@QEAAXAEB_K@Z.c)
 * Callees:
 *     _invalid_parameter_noinfo @ 0x180111B76 (_invalid_parameter_noinfo.c)
 *     memset_0 @ 0x180111CBC (memset_0.c)
 *     memcpy_0 @ 0x1803B5AD8 (memcpy_0.c)
 */

void __fastcall inverted::vector_nothrow<unsigned __int64>::reserve(__int64 a1, unsigned __int64 a2)
{
  size_t v4; // rsi
  void *v5; // rax
  void *v6; // r14
  unsigned __int64 v7; // rdi
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r9

  if ( a2 > *(_QWORD *)(a1 + 8) )
  {
    v4 = 8 * a2;
    v5 = malloc(8 * a2);
    v6 = v5;
    if ( !v5 )
      abort();
    v7 = 8LL * *(_QWORD *)(a1 + 16);
    if ( !v7 )
      goto LABEL_13;
    if ( *(_QWORD *)a1 && v4 >= v7 )
    {
      memcpy_0(v5, *(const void **)a1, 8LL * *(_QWORD *)(a1 + 16));
LABEL_13:
      free(*(void **)a1);
      *(_QWORD *)a1 = v6;
      *(_QWORD *)(a1 + 8) = a2;
      return;
    }
    memset_0(v5, 0, v4);
    if ( *(_QWORD *)a1 )
    {
      if ( v4 >= v7 )
        goto LABEL_13;
      *(_DWORD *)_o__errno(v9, v8, v10, v11) = 34;
    }
    else
    {
      *(_DWORD *)_o__errno(v9, v8, v10, v11) = 22;
    }
    invalid_parameter_noinfo();
    goto LABEL_13;
  }
}
