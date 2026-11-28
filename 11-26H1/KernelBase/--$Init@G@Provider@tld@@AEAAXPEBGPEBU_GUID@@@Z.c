/*
 * XREFs of ??$Init@G@Provider@tld@@AEAAXPEBGPEBU_GUID@@@Z @ 0x1801614B0
 * Callers:
 *     ?getProvider@TestInProductionTelemetryDynamic@details@tip2@@CAAEBVProvider@tld@@XZ @ 0x180123D04 (-getProvider@TestInProductionTelemetryDynamic@details@tip2@@CAAEBVProvider@tld@@XZ.c)
 * Callees:
 *     ??$Begin@G@?$ProviderMetadataBuilder@VByteArrayWrapper@tld@@@tld@@QEAAXPEBG@Z @ 0x18016135C (--$Begin@G@-$ProviderMetadataBuilder@VByteArrayWrapper@tld@@@tld@@QEAAXPEBG@Z.c)
 *     ?AddTrait@?$ProviderMetadataBuilder@VByteArrayWrapper@tld@@@tld@@QEAAXW4ProviderTraitType@2@PEBXI@Z @ 0x18017676C (-AddTrait@-$ProviderMetadataBuilder@VByteArrayWrapper@tld@@@tld@@QEAAXW4ProviderTraitType@2@PEBX.c)
 *     ?InitFail@Provider@tld@@AEAAXJ@Z @ 0x180177234 (-InitFail@Provider@tld@@AEAAXJ@Z.c)
 */

void tld::Provider::Init<unsigned short>()
{
  _BYTE *v0; // rbx
  unsigned int v1; // edx
  _BYTE *v2; // rax
  tld::Provider *v3; // rcx
  signed int v4; // edx
  unsigned int v5; // edi
  PVOID Heap; // rax
  _BYTE *v7; // rax
  unsigned __int16 *v8; // rbx
  signed int v9; // eax
  _BYTE *v10; // [rsp+20h] [rbp-10h] BYREF
  SIZE_T Size; // [rsp+28h] [rbp-8h]
  ULONGLONG RegHandle; // [rsp+50h] [rbp+20h] BYREF

  `tip2::details::TestInProductionTelemetryDynamic::getProvider'::`2'::instance = 0LL;
  RegHandle = (ULONGLONG)&v10;
  xmmword_1803B35A0 = 0LL;
  qword_1803B3598 = 0LL;
  qword_1803B35B0 = 0LL;
  v10 = 0LL;
  Size = 0LL;
  tld::ProviderMetadataBuilder<tld::ByteArrayWrapper>::Begin<unsigned short>((__int64)&RegHandle);
  tld::ProviderMetadataBuilder<tld::ByteArrayWrapper>::AddTrait(&RegHandle);
  v0 = &`tld::ByteArrayWrapper::operator[]'::`2'::dummy;
  v1 = HIDWORD(Size);
  v2 = &`tld::ByteArrayWrapper::operator[]'::`2'::dummy;
  if ( (_DWORD)Size )
    v2 = v10;
  *v2 = BYTE4(Size);
  if ( (unsigned int)Size <= 1 )
    v3 = (tld::Provider *)&`tld::ByteArrayWrapper::operator[]'::`2'::dummy;
  else
    v3 = (tld::Provider *)(v10 + 1);
  *(_BYTE *)v3 = BYTE1(v1);
  if ( v1 >= 0x8000 )
  {
    v4 = -2147024809;
LABEL_23:
    tld::Provider::InitFail(v3, v4);
    return;
  }
  v5 = HIDWORD(Size);
  Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, HIDWORD(Size));
  if ( !Heap )
  {
    v4 = -2147024882;
    goto LABEL_23;
  }
  qword_1803B35B0 = Heap;
  v10 = Heap;
  Size = v5;
  tld::ProviderMetadataBuilder<tld::ByteArrayWrapper>::Begin<unsigned short>((__int64)&RegHandle);
  tld::ProviderMetadataBuilder<tld::ByteArrayWrapper>::AddTrait(&RegHandle);
  v7 = &`tld::ByteArrayWrapper::operator[]'::`2'::dummy;
  v3 = (tld::Provider *)HIDWORD(Size);
  if ( (_DWORD)Size )
    v7 = v10;
  *v7 = BYTE4(Size);
  if ( (unsigned int)Size > 1 )
    v0 = v10 + 1;
  *v0 = BYTE1(v3);
  if ( (unsigned int)v3 >= 0x8000 || v5 < HIDWORD(Size) )
  {
    v4 = -2147483636;
    goto LABEL_23;
  }
  v8 = (unsigned __int16 *)qword_1803B35B0;
  RegHandle = 0LL;
  v9 = EventRegister(
         &ProviderId,
         tld::Provider::EnableCallback,
         &`tip2::details::TestInProductionTelemetryDynamic::getProvider'::`2'::instance,
         &RegHandle);
  v4 = v9;
  if ( !v9 )
  {
    EventSetInformation(RegHandle, 2LL, v8, *v8);
    *((_QWORD *)&xmmword_1803B35A0 + 1) = RegHandle;
    return;
  }
  if ( v9 > 0 )
    v4 = (unsigned __int16)v9 | 0x80070000;
  *((_QWORD *)&xmmword_1803B35A0 + 1) = RegHandle;
  if ( v4 < 0 )
    goto LABEL_23;
}
