/*
 * XREFs of ?bXform@EXFORMOBJ@@QEBA_NPEBU_POINTFIX@@PEAU_POINTL@@_K@Z
 * Callers:
 *     <none>
 * Callees:
 *     bCvtPts
 *     EngSetLastError
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 */

bool __fastcall EXFORMOBJ::bXform(EXFORMOBJ *this, const struct _POINTFIX *a2, struct _POINTL *a3, __int64 a4)
{
  const struct _POINTFIX *v6; // rbx
  const struct _POINTFIX *v8; // rdx
  char *v9; // rdi
  int v11; // ebx

  v6 = a2;
  if ( !a4 )
  {
    MicrosoftTelemetryAssertTriggeredNoArgsKM(this, a2, a3);
  }
  if ( (*(_DWORD *)(*(_QWORD *)this + 32LL) & 0x10) == 0 )
  {
    MicrosoftTelemetryAssertTriggeredNoArgsKM(this, a2, a3);
  }
  if ( (*(_BYTE *)(*(_QWORD *)this + 32LL) & 0x43) == 0x43 )
  {
    v8 = &v6[a4];
    if ( v6 < v8 )
    {
      v9 = (char *)((char *)a3 - (char *)v6);
      do
      {
        *(FIX *)((char *)&v6->x + (_QWORD)v9) = ((v6->x >> 3) + 1) >> 1;
        *(FIX *)((char *)&v6->y + (_QWORD)v9) = ((v6->y >> 3) + 1) >> 1;
        ++v6;
      }
      while ( v6 < v8 );
    }
    return 1;
  }
  else
  {
    v11 = bCvtPts(*(_QWORD *)this, (__int64)v6, (__int64)a3, a4);
    if ( !v11 )
    {
      EngSetLastError(0x216u);
    }
    return v11 != 0;
  }
}
