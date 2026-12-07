/*
 * XREFs of ??$_Uninitialized_move@PEAUSpatialAudioAppDetails@@V?$allocator@USpatialAudioAppDetails@@@std@@@std@@YAPEAUSpatialAudioAppDetails@@QEAU1@0PEAU1@AEAV?$allocator@USpatialAudioAppDetails@@@0@@Z
 * Callers:
 *     ??$_Emplace_reallocate@USpatialAudioAppDetails@@@?$vector@USpatialAudioAppDetails@@V?$allocator@USpatialAudioAppDetails@@@std@@@std@@AEAAPEAUSpatialAudioAppDetails@@QEAU2@$$QEAU2@@Z
 * Callees:
 *     ??$_Destroy_range@V?$allocator@USpatialAudioAppDetails@@@std@@@std@@YAXPEAUSpatialAudioAppDetails@@QEAU1@AEAV?$allocator@USpatialAudioAppDetails@@@0@@Z
 */

void **__fastcall std::_Uninitialized_move<SpatialAudioAppDetails *>(void **a1, void **a2, void **a3)
{
  void **v4; // r8
  char *v5; // r9
  void *v6; // rcx

  v4 = a1;
  if ( a1 != a2 )
  {
    v5 = (char *)((char *)a3 - (char *)a1);
    do
    {
      *a3 = *v4;
      a3 += 2;
      v6 = v4[1];
      *v4 = 0LL;
      *(void **)((char *)v4 + (_QWORD)v5 + 8) = v6;
      v4[1] = 0LL;
      v4 += 2;
    }
    while ( v4 != a2 );
  }
  std::_Destroy_range<std::allocator<SpatialAudioAppDetails>>(a3, (SpatialAudioAppDetails *)a3);
  return a3;
}
