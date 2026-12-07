/*
 * XREFs of ?bXform@EXFORMOBJ@@QEBA_NPEBU_VECTORFX@@PEAU_VECTORL@@_K@Z
 * Callers:
 *     <none>
 * Callees:
 *     bCvtVts
 *     EngSetLastError
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 */

char __fastcall EXFORMOBJ::bXform(EXFORMOBJ *this, const struct _VECTORFX *a2, struct _VECTORL *a3, __int64 a4)
{
  char v4; // di
  int *v7; // rbx
  int *v9; // rcx
  char *v10; // rsi

  v4 = 0;
  v7 = (int *)a2;
  if ( !a4 )
  {
    MicrosoftTelemetryAssertTriggeredNoArgsKM(this, a2, a3);
  }
  if ( (*(_DWORD *)(*(_QWORD *)this + 32LL) & 0x10) == 0 )
  {
    MicrosoftTelemetryAssertTriggeredNoArgsKM(this, a2, a3);
  }
  if ( (*(_DWORD *)(*(_QWORD *)this + 32LL) & 2) != 0 )
  {
    v9 = &v7[2 * a4];
    if ( v7 < v9 )
    {
      v10 = (char *)(a3 - (struct _VECTORL *)v7);
      do
      {
        *(int *)((char *)v7 + (_QWORD)v10) = *v7 >> 4;
        *(int *)((char *)v7 + (_QWORD)v10 + 4) = v7[1] >> 4;
        v7 += 2;
      }
      while ( v7 < v9 );
    }
    return 1;
  }
  else
  {
    if ( (unsigned int)bCvtVts(*(_QWORD *)this, v7, (int *)a3, a4, 0) )
    {
      return 1;
    }
    EngSetLastError(0x216u);
    return v4;
  }
}
