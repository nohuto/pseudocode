/*
 * XREFs of ?bXform@EXFORMOBJ@@QEBA_NPEBU_POINTL@@PEAU_POINTFIX@@_K@Z
 * Callers:
 *     <none>
 * Callees:
 *     bCvtPts
 *     EngSetLastError
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 */

bool __fastcall EXFORMOBJ::bXform(EXFORMOBJ *this, const struct _POINTL *a2, struct _POINTFIX *a3, __int64 a4)
{
  const struct _POINTL *v6; // rbx
  int v8; // ebx
  const struct _POINTL *v10; // rcx
  char *v11; // rdi

  v6 = a2;
  if ( !a4 )
  {
    MicrosoftTelemetryAssertTriggeredNoArgsKM(this, a2, a3);
  }
  if ( (*(_DWORD *)(*(_QWORD *)this + 32LL) & 8) == 0 )
  {
    MicrosoftTelemetryAssertTriggeredNoArgsKM(this, a2, a3);
  }
  if ( (*(_BYTE *)(*(_QWORD *)this + 32LL) & 0x43) == 0x43 )
  {
    v10 = &v6[a4];
    if ( v6 < v10 )
    {
      v11 = (char *)((char *)a3 - (char *)v6);
      do
      {
        *(LONG *)((char *)&v6->x + (_QWORD)v11) = 16 * v6->x;
        *(LONG *)((char *)&v6->y + (_QWORD)v11) = 16 * v6->y;
        ++v6;
      }
      while ( v6 < v10 );
    }
    return 1;
  }
  else
  {
    v8 = bCvtPts(*(_QWORD *)this, (__int64)v6, (__int64)a3, a4);
    if ( !v8 )
    {
      EngSetLastError(0x216u);
    }
    return v8 != 0;
  }
}
