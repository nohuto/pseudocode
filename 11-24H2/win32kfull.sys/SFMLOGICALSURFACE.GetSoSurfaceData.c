/*
 * XREFs of ?GetSoSurfaceData@SFMLOGICALSURFACE@@QEAAJPEAUtagDWMSURFACEDATA@@@Z
 * Callers:
 *     GreDwmGetSurfaceData
 * Callees:
 *     ?uiCookie@SFMLOGICALSURFACE@@QEBA_KXZ
 */

__int64 __fastcall SFMLOGICALSURFACE::GetSoSurfaceData(SFMLOGICALSURFACE *this, struct tagDWMSURFACEDATA *a2)
{
  __int64 SessionState; // rax
  _DWORD *v5; // r9
  _ACCESS_STATE *ObjectType; // r8
  __int64 v7; // r10
  __int64 v8; // r9
  __int64 v9; // rax
  __int64 v10; // rax
  void *v12; // rcx

  SessionState = W32GetSessionState((_DWORD)this, (_DWORD)a2);
  v5 = (_DWORD *)*((_QWORD *)this + 23);
  LODWORD(ObjectType) = 0;
  v7 = *(_QWORD *)(SessionState + 96);
  if ( !v5 )
  {
    *(_DWORD *)a2 = 0;
    *((_DWORD *)a2 + 1) = *((_DWORD *)this + 68);
    *((_DWORD *)a2 + 2) = *((_DWORD *)this + 69);
    *((_DWORD *)a2 + 3) = 6;
    goto LABEL_9;
  }
  *((_DWORD *)a2 + 1) = v5[8];
  *((_DWORD *)a2 + 2) = v5[9];
  *((_DWORD *)a2 + 3) = v5[18];
  *((_DWORD *)a2 + 4) = v5[16];
  *((_QWORD *)a2 + 3) = SFMLOGICALSURFACE::uiCookie(this);
  if ( *(_DWORD *)(v8 + 72) != 6 )
  {
LABEL_8:
    *(_DWORD *)a2 = (_DWORD)ObjectType;
LABEL_9:
    v10 = *(_QWORD *)(v7 + 4668);
    goto LABEL_6;
  }
  v9 = *((_QWORD *)this + 23);
  if ( !v9 || (*(_DWORD *)(v9 + 92) & 1) == 0 )
  {
    v12 = *(void **)(v8 + 224);
    if ( v12 )
    {
      *(_DWORD *)a2 = 1;
      *((_QWORD *)a2 + 4) = *(_QWORD *)(v7 + 4668);
      LODWORD(ObjectType) = ObOpenObjectByPointer(
                              v12,
                              0,
                              ObjectType,
                              6u,
                              (POBJECT_TYPE)ObjectType,
                              (KPROCESSOR_MODE)ObjectType,
                              (PHANDLE)a2 + 5);
      return (unsigned int)ObjectType;
    }
    goto LABEL_8;
  }
  *(_DWORD *)a2 = 2;
  *((_QWORD *)a2 + 5) = *(_QWORD *)(v8 + 544);
  v10 = *(_QWORD *)(v8 + 552);
LABEL_6:
  *((_QWORD *)a2 + 4) = v10;
  return (unsigned int)ObjectType;
}
