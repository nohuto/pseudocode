/*
 * XREFs of IoPerfCleanupPeriodicData @ 0x14019ED5C
 * Callers:
 *     NtfsCheckpointAllVolumes @ 0x14019E840 (NtfsCheckpointAllVolumes.c)
 *     IoPerfPrepareToSendData @ 0x14019EFA0 (IoPerfPrepareToSendData.c)
 * Callees:
 *     <none>
 */

void IoPerfCleanupPeriodicData()
{
  void *v0; // rcx
  void *v1; // rcx
  void *v2; // rcx
  void *v3; // rcx
  void *v4; // rcx
  void *v5; // rcx
  void *v6; // rcx
  void *v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // rax
  __int64 v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // rax
  __int64 v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // rax

  v0 = (void *)_InterlockedExchange64(&IoPerfSummaryContext, 0LL);
  if ( v0 )
    ExFreePoolWithTag(v0, 0);
  v1 = (void *)_InterlockedExchange64(&qword_140098BC8, 0LL);
  if ( v1 )
    ExFreePoolWithTag(v1, 0);
  if ( qword_140098BE8 && (_WORD)dword_140098A98 )
  {
    v8 = 0LL;
    v9 = (unsigned __int16)dword_140098A98;
    do
    {
      v10 = qword_140098BE8;
      *(_QWORD *)(v8 + qword_140098BE8) = 0LL;
      *(_QWORD *)(v8 + v10 + 16) = 0LL;
      *(_QWORD *)(v8 + v10 + 8) = 0LL;
      *(_QWORD *)(v8 + v10 + 24) = 0LL;
      v8 += 448LL;
      --v9;
    }
    while ( v9 );
  }
  v2 = (void *)_InterlockedExchange64((volatile __int64 *)&qword_140098BE0, 0LL);
  if ( v2 )
    ExFreePoolWithTag(v2, 0);
  v3 = (void *)_InterlockedExchange64(&qword_140098BE8, 0LL);
  if ( v3 )
    ExFreePoolWithTag(v3, 0);
  byte_140098C18 = 0;
  if ( qword_140098C28 && (_WORD)dword_140098A98 )
  {
    v11 = 0LL;
    v12 = (unsigned __int16)dword_140098A98;
    do
    {
      v13 = qword_140098C28;
      *(_QWORD *)(v11 + qword_140098C28) = 0LL;
      *(_QWORD *)(v11 + v13 + 16) = 0LL;
      *(_QWORD *)(v11 + v13 + 8) = 0LL;
      *(_QWORD *)(v11 + v13 + 24) = 0LL;
      v11 += 448LL;
      --v12;
    }
    while ( v12 );
  }
  v4 = (void *)_InterlockedExchange64((volatile __int64 *)&qword_140098C20, 0LL);
  if ( v4 )
    ExFreePoolWithTag(v4, 0);
  v5 = (void *)_InterlockedExchange64(&qword_140098C28, 0LL);
  if ( v5 )
    ExFreePoolWithTag(v5, 0);
  byte_140098C58 = 0;
  if ( qword_140098C68 && (_WORD)dword_140098A98 )
  {
    v14 = 0LL;
    v15 = (unsigned __int16)dword_140098A98;
    do
    {
      v16 = qword_140098C68;
      *(_QWORD *)(v14 + qword_140098C68) = 0LL;
      *(_QWORD *)(v14 + v16 + 16) = 0LL;
      *(_QWORD *)(v14 + v16 + 8) = 0LL;
      *(_QWORD *)(v14 + v16 + 24) = 0LL;
      v14 += 448LL;
      --v15;
    }
    while ( v15 );
  }
  v6 = (void *)_InterlockedExchange64((volatile __int64 *)&qword_140098C60, 0LL);
  if ( v6 )
    ExFreePoolWithTag(v6, 0);
  v7 = (void *)_InterlockedExchange64(&qword_140098C68, 0LL);
  if ( v7 )
    ExFreePoolWithTag(v7, 0);
  byte_140098C98 = 0;
}
