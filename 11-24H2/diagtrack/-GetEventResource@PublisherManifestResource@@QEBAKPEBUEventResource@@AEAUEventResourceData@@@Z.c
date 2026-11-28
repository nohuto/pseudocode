/*
 * XREFs of ?GetEventResource@PublisherManifestResource@@QEBAKPEBUEventResource@@AEAUEventResourceData@@@Z @ 0x180042174
 * Callers:
 *     ?GetEventInformation@CProvider@EventMetadata@Diagnostics@Microsoft@@QEBAJAEAUCEventInformation@TdhTools@Performance@@AEBU_EVENT_DESCRIPTOR@@K@Z @ 0x180041660 (-GetEventInformation@CProvider@EventMetadata@Diagnostics@Microsoft@@QEBAJAEAUCEventInformation@T.c)
 * Callees:
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     memcpy_s_3 @ 0x18019B470 (memcpy_s_3.c)
 */

__int64 __fastcall PublisherManifestResource::GetEventResource(
        PublisherManifestResource *this,
        const struct EventResource *a2,
        struct EventResourceData *a3)
{
  _DWORD *v5; // r8
  __int64 v6; // r13
  __int64 v7; // rdx
  unsigned int v8; // r9d
  __int64 v9; // r11
  unsigned int v10; // r9d
  __int64 v11; // rsi
  unsigned int v12; // r9d
  __int64 v13; // r10
  unsigned int v14; // r9d
  __int64 v15; // r12
  int v16; // r9d
  unsigned int v17; // r14d
  unsigned int v18; // r15d
  __int64 v20; // rax
  __int64 v21; // rax
  __int64 v22; // rax
  __int64 v23; // rax
  __int64 v24; // rax
  __int128 Destination; // [rsp+20h] [rbp-40h] BYREF
  __int128 v26; // [rsp+30h] [rbp-30h]
  __int128 v27; // [rsp+40h] [rbp-20h]

  Destination = 0LL;
  v26 = 0LL;
  v27 = 0LL;
  memcpy_s_3(&Destination, 0x30uLL, a2, 0x30uLL);
  v5 = (_DWORD *)((char *)this + 120);
  v6 = DWORD1(v26);
  v7 = 0LL;
  if ( DWORD1(v26) )
  {
    v8 = *((_DWORD *)this + 34) - *((_DWORD *)this + 30);
    if ( DWORD1(v26) < v8
      || (unsigned int)(DWORD1(v26) + 40) < DWORD1(v26)
      || DWORD1(v26) + 40 > v8 + *(_DWORD *)(*((_QWORD *)this + 17) + 4LL) )
    {
      return 13LL;
    }
  }
  v9 = DWORD2(v26);
  if ( DWORD2(v26) )
  {
    v10 = *((_DWORD *)this + 34) - *((_DWORD *)this + 30);
    if ( DWORD2(v26) < v10
      || (unsigned int)(DWORD2(v26) + 12) < DWORD2(v26)
      || DWORD2(v26) + 12 > v10 + *(_DWORD *)(*((_QWORD *)this + 17) + 4LL) )
    {
      return 13LL;
    }
    v5 = (_DWORD *)((char *)this + 120);
  }
  v11 = HIDWORD(v26);
  if ( HIDWORD(v26) )
  {
    v12 = v5[4] - *v5;
    if ( HIDWORD(v26) < v12
      || (unsigned int)(HIDWORD(v26) + 12) < HIDWORD(v26)
      || HIDWORD(v26) + 12 > v12 + *(_DWORD *)(*((_QWORD *)v5 + 2) + 4LL) )
    {
      return 13LL;
    }
    v5 = (_DWORD *)((char *)this + 120);
  }
  v13 = (unsigned int)v27;
  if ( (_DWORD)v27 )
  {
    v14 = v5[4] - *v5;
    if ( (unsigned int)v27 < v14
      || (int)v27 + 28 < (unsigned int)v27
      || (int)v27 + 28 > v14 + *(_DWORD *)(*((_QWORD *)v5 + 2) + 4LL) )
    {
      return 13LL;
    }
    v5 = (_DWORD *)((char *)this + 120);
  }
  v15 = DWORD2(v27);
  v16 = DWORD1(v27);
  if ( DWORD1(v27) )
  {
    if ( DWORD1(v27) > 0x3FFFFFFF )
      return 13LL;
    v17 = v5[4] - *v5;
    if ( DWORD2(v27) < v17 )
      return 13LL;
    v18 = DWORD2(v27) + 4 * DWORD1(v27);
    if ( v18 < DWORD2(v27) || v18 > v17 + *(_DWORD *)(*((_QWORD *)v5 + 2) + 4LL) )
      return 13LL;
    v5 = (_DWORD *)((char *)this + 120);
  }
  *(_OWORD *)a3 = Destination;
  *((_DWORD *)a3 + 4) = v26;
  if ( (_DWORD)v6 )
    v20 = *(_QWORD *)v5 + v6;
  else
    v20 = 0LL;
  *((_QWORD *)a3 + 3) = v20;
  if ( (_DWORD)v9 )
    v21 = *(_QWORD *)v5 + v9;
  else
    v21 = 0LL;
  *((_QWORD *)a3 + 4) = v21;
  if ( (_DWORD)v11 )
    v22 = *(_QWORD *)v5 + v11;
  else
    v22 = 0LL;
  *((_QWORD *)a3 + 5) = v22;
  if ( (_DWORD)v13 )
    v23 = *((_QWORD *)this + 15) + v13;
  else
    v23 = 0LL;
  *((_QWORD *)a3 + 6) = v23;
  *((_DWORD *)a3 + 14) = v16;
  if ( v16 )
    v24 = *((_QWORD *)this + 15) + v15;
  else
    v24 = 0LL;
  *((_QWORD *)a3 + 8) = v24;
  if ( HIDWORD(v27) )
    v7 = *((_QWORD *)this + 15) + HIDWORD(v27);
  *((_QWORD *)a3 + 9) = v7;
  return 0LL;
}
