/*
 * XREFs of ??$make_unique@UStoredTestData@details@tip2@@U123@$0A@@std@@YA?AV?$unique_ptr@UStoredTestData@details@tip2@@U?$default_delete@UStoredTestData@details@tip2@@@std@@@0@$$QEAUStoredTestData@details@tip2@@@Z @ 0x180171584
 * Callers:
 *     ?TestOpen@?$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@QEAAPEAUHTIPTEST__@@IW4TestRetrievalOptions@@PEAU_GUID@@AEAUTestInfo@TestInfo_ODR_guard@@@Z @ 0x18011CCBC (-TestOpen@-$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@QEAAPEAUHTIPTEST.c)
 * Callees:
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x18009C64C (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 */

_QWORD *__fastcall std::make_unique<tip2::details::StoredTestData,tip2::details::StoredTestData,0>(
        _QWORD *a1,
        __int64 a2)
{
  char *v4; // r8
  _QWORD *result; // rax
  void *v6; // [rsp+30h] [rbp+8h] BYREF

  v6 = 0LL;
  Common::GlobalHeap::Alloc(0x60uLL, &v6);
  v4 = (char *)v6;
  if ( v6 )
  {
    *(_DWORD *)v6 = *(_DWORD *)a2;
    v4[4] = *(_BYTE *)(a2 + 4);
    v4[5] = *(_BYTE *)(a2 + 5);
    *((_DWORD *)v4 + 2) = *(_DWORD *)(a2 + 8);
    *(_OWORD *)(v4 + 12) = *(_OWORD *)(a2 + 12);
    *((_QWORD *)v4 + 4) = *(_QWORD *)(a2 + 32);
    *((_DWORD *)v4 + 10) = *(_DWORD *)(a2 + 40);
    *((_QWORD *)v4 + 6) = *(_QWORD *)(a2 + 48);
    *(_QWORD *)(a2 + 48) = 0LL;
    *((_DWORD *)v4 + 14) = *(_DWORD *)(a2 + 56);
    *((_DWORD *)v4 + 15) = *(_DWORD *)(a2 + 60);
    *((_DWORD *)v4 + 16) = *(_DWORD *)(a2 + 64);
    *((_QWORD *)v4 + 9) = *(_QWORD *)(a2 + 72);
    *(_QWORD *)(a2 + 72) = 0LL;
    *((_QWORD *)v4 + 10) = *(_QWORD *)(a2 + 80);
    *(_QWORD *)(a2 + 80) = 0LL;
    *((_DWORD *)v4 + 22) = *(_DWORD *)(a2 + 88);
  }
  result = a1;
  *a1 = v4;
  return result;
}
