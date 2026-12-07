/*
 * XREFs of ?CalcTokenTargetTime@CFlipToken@@IEAA_NAEBUCOMPOSITION_FRAME_INFO@@_N@Z
 * Callers:
 *     ?CanReleaseToFrame@CFlipToken@@IEAA_NAEBUCOMPOSITION_FRAME_INFO@@@Z
 * Callees:
 *     <none>
 */

bool __fastcall CFlipToken::CalcTokenTargetTime(CFlipToken *this, const struct COMPOSITION_FRAME_INFO *a2, char a3)
{
  unsigned __int64 v3; // rax
  unsigned __int64 v7; // r9
  _BYTE *v8; // rdx
  const struct COMPOSITION_FRAME_INFO *v9; // rcx
  const struct COMPOSITION_FRAME_INFO *v10; // rax
  unsigned __int64 v11; // r8
  unsigned __int64 v12; // rcx
  unsigned __int64 v13; // rdx
  unsigned __int64 v14; // rax
  unsigned __int64 v15; // rdx

  v3 = *((_QWORD *)this + 14);
  if ( v3 )
  {
    goto LABEL_20;
  }
  v7 = *((_QWORD *)this + 4);
  v8 = (char *)this + 576;
  if ( a3 )
  {
    goto LABEL_6;
  }
  v9 = (const struct COMPOSITION_FRAME_INFO *)((char *)a2 + 104);
  if ( !*v8 )
  {
    v9 = a2;
  }
  if ( v7 <= *(_QWORD *)v9 )
  {
LABEL_6:
    v10 = (const struct COMPOSITION_FRAME_INFO *)((char *)a2 + 72);
    if ( !*v8 )
    {
      v10 = a2;
    }
    v11 = *(_QWORD *)v10;
    if ( *v8 )
    {
      v12 = *((_QWORD *)a2 + 11);
    }
    else
    {
      v12 = *((_QWORD *)a2 + 2);
    }
    if ( v7 > v11 )
    {
      v15 = (v7 - v11) % v12;
      if ( a3 )
      {
        v3 = v12 - v15 + v7;
        goto LABEL_19;
      }
      v14 = 2 * v12 - v15;
    }
    else
    {
      v13 = (v11 - v7) % v12;
      if ( a3 )
      {
        v3 = v13 + v7;
        goto LABEL_19;
      }
      v14 = v13 + v12;
    }
    v3 = v7 + v14;
LABEL_19:
    *((_QWORD *)this + 14) = v3;
LABEL_20:
    LOBYTE(v3) = *((_QWORD *)a2 + 3) >= v3;
  }
  return v3;
}
