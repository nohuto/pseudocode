/*
 * XREFs of ?GetUtilizedRect@WorkspaceData@@QEBAJPEAURECTF@@@Z @ 0x1800DD198
 * Callers:
 *     ?GetShift@WorkspaceData@@QEBAJPEBV1@PEAUSIZEF@@@Z @ 0x1805B933C (-GetShift@WorkspaceData@@QEBAJPEBV1@PEAUSIZEF@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WorkspaceData::GetUtilizedRect(WorkspaceData *this, struct RECTF *a2)
{
  unsigned __int64 v2; // r8
  __int64 v4; // rcx
  float v5; // xmm3_4
  float v6; // xmm2_4
  float v7; // xmm1_4
  float v8; // xmm0_4

  *(_QWORD *)a2 = 0LL;
  v2 = 0LL;
  *((_QWORD *)a2 + 1) = 0LL;
  while ( v2 < *((_QWORD *)this + 9) )
  {
    v4 = *(_QWORD *)(*((_QWORD *)this + 8) + 8 * v2);
    v5 = *(float *)(v4 + 12);
    v6 = *(float *)(v4 + 8);
    v7 = v5 + 1.0;
    v8 = v6 + 1.0;
    if ( v2 )
    {
      v6 = fminf(v6, *(float *)a2);
      v5 = fminf(v5, *((float *)a2 + 1));
      v8 = fmaxf(v8, *((float *)a2 + 2));
      v7 = fmaxf(v7, *((float *)a2 + 3));
    }
    *(float *)a2 = v6;
    ++v2;
    *((float *)a2 + 1) = v5;
    *((float *)a2 + 2) = v8;
    *((float *)a2 + 3) = v7;
  }
  return 0LL;
}
