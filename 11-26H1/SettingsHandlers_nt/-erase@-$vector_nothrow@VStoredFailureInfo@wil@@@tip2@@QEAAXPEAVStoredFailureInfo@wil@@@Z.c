/*
 * XREFs of ?erase@?$vector_nothrow@VStoredFailureInfo@wil@@@tip2@@QEAAXPEAVStoredFailureInfo@wil@@@Z @ 0x18008DFB4
 * Callers:
 *     ?log_failure@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXAEBUFailureInfo@wil@@@Z @ 0x18008EA5C (-log_failure@-$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXAEBUFailureInfo@wil@@@Z.c)
 *     ?log_failure@?$shared_data@$00$0A@$0A@@details@tip2@@AEAAXAEBUFailureInfo@wil@@@Z @ 0x1800C20F8 (-log_failure@-$shared_data@$00$0A@$0A@@details@tip2@@AEAAXAEBUFailureInfo@wil@@@Z.c)
 *     ?log_failure@?$shared_data@$0A@$0A@$00@details@tip2@@AEAAXAEBUFailureInfo@wil@@@Z @ 0x18012A3DC (-log_failure@-$shared_data@$0A@$0A@$00@details@tip2@@AEAAXAEBUFailureInfo@wil@@@Z.c)
 * Callees:
 *     ?reset@shared_buffer@details@wil@@QEAAXXZ @ 0x18001CB8C (-reset@shared_buffer@details@wil@@QEAAXXZ.c)
 *     ??_GStoredFailureInfo@wil@@QEAAPEAXI@Z @ 0x18008BB0C (--_GStoredFailureInfo@wil@@QEAAPEAXI@Z.c)
 */

volatile signed __int32 **__fastcall tip2::vector_nothrow<wil::StoredFailureInfo>::erase(_QWORD *a1, __int64 a2)
{
  volatile signed __int32 **result; // rax
  __int64 v3; // rbx
  unsigned __int64 v5; // rcx
  unsigned __int64 v6; // rbx
  __int64 v7; // r14
  __int64 v8; // rdx
  _QWORD *v9; // rsi
  _QWORD *v10; // r15

  result = (volatile signed __int32 **)0xCF3CF3CF3CF3CF3DLL;
  v3 = a2 - *a1;
  v5 = a1[2];
  v6 = 0xCF3CF3CF3CF3CF3DuLL * (v3 >> 3);
  if ( v6 < v5 )
  {
    if ( v6 < v5 - 1 )
    {
      v7 = 168 * v6;
      do
      {
        v8 = v7 + *a1;
        v9 = (_QWORD *)(v8 + 320);
        v10 = (_QWORD *)(v8 + 152);
        *(_OWORD *)v8 = *(_OWORD *)(v8 + 168);
        *(_OWORD *)(v8 + 16) = *(_OWORD *)(v8 + 184);
        *(_OWORD *)(v8 + 32) = *(_OWORD *)(v8 + 200);
        *(_OWORD *)(v8 + 48) = *(_OWORD *)(v8 + 216);
        *(_OWORD *)(v8 + 64) = *(_OWORD *)(v8 + 232);
        *(_OWORD *)(v8 + 80) = *(_OWORD *)(v8 + 248);
        *(_OWORD *)(v8 + 96) = *(_OWORD *)(v8 + 264);
        *(_OWORD *)(v8 + 112) = *(_OWORD *)(v8 + 280);
        *(_OWORD *)(v8 + 128) = *(_OWORD *)(v8 + 296);
        *(_QWORD *)(v8 + 144) = *(_QWORD *)(v8 + 312);
        if ( v8 + 152 != v8 + 320 )
        {
          wil::details::shared_buffer::reset((volatile signed __int32 **)(v8 + 152));
          *v10 = *v9;
          v10[1] = v9[1];
          *v9 = 0LL;
          v9[1] = 0LL;
        }
        v5 = a1[2];
        ++v6;
        v7 += 168LL;
      }
      while ( v6 < v5 - 1 );
    }
    result = wil::StoredFailureInfo::`scalar deleting destructor'((volatile signed __int32 **)(*a1 - 168LL + 168 * v5));
    --a1[2];
  }
  return result;
}
