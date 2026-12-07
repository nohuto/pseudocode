/*
 * XREFs of ?vDynamicSwitchPalettes@@YAXPEAVSURFACE@@PEAVPDEV@@1@Z
 * Callers:
 *     _bDynamicModeChange_::_64_::_lambda_1_::operator()
 * Callees:
 *     ??0EPALOBJ@@QEAA@PEAUHPALETTE__@@@Z
 *     ??1EPALOBJ@@QEAA@XZ
 *     ??1PALMEMOBJ@@QEAA@XZ
 *     ?bCreatePalette@PALMEMOBJ@@QEAAHKKPEBKKKKKH@Z
 *     ?bIsPalDefault@XEPALOBJ@@QEBAHXZ
 *     ?vUnrefPalette@XEPALOBJ@@QEAAXXZ
 *     HmgIncrementShareReferenceCount
 *     vMatchAPal
 */

void __fastcall vDynamicSwitchPalettes(struct SURFACE *a1, struct PDEV *a2, struct PDEV *a3, __int64 a4)
{
  struct PDEV *v4; // rdi
  __int64 SessionState; // rax
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // r9
  __int64 v11; // r15
  struct OBJECT **v12; // r14
  __int64 v13; // r13
  __int64 v14; // rax
  __int64 v15; // rdx
  int v16; // r12d
  __int64 v17; // rdx
  __int64 v18; // r8
  __int64 v19; // r9
  struct _BASEOBJECT *v20; // rdi
  const unsigned int *v21; // r9
  __int64 v22; // rdx
  __int64 v23; // r8
  __int64 v24; // r9
  struct OBJECT *v25; // rbx
  struct OBJECT *v26; // rdx
  _QWORD *v27; // rbx
  int v28; // eax
  struct OBJECT *v29; // [rsp+50h] [rbp-18h] BYREF
  int v30; // [rsp+58h] [rbp-10h]
  char v31; // [rsp+B0h] [rbp+48h] BYREF
  char v32; // [rsp+B8h] [rbp+50h] BYREF
  struct PDEV *v33; // [rsp+C0h] [rbp+58h] BYREF
  struct _BASEOBJECT *v34; // [rsp+C8h] [rbp+60h] BYREF

  v33 = a3;
  v4 = a3;
  SessionState = W32GetSessionState(a1, a2, a3, a4);
  v11 = *((_QWORD *)a2 + 224);
  v12 = (struct OBJECT **)((char *)a1 + 128);
  v13 = *(_QWORD *)(SessionState + 88);
  v14 = *((_QWORD *)a1 + 16);
  if ( v14 )
  {
    v27 = (_QWORD *)((char *)a1 + 128);
    if ( v14 == v11 )
    {
      v28 = *((_DWORD *)a1 + 28);
      if ( (v28 & 0x8000000) != 0 )
      {
        *((_DWORD *)a1 + 28) = v28 & 0xF7FFFFFF;
      }
    }
  }
  else
  {
    *((_DWORD *)a1 + 28) |= 0x20000000u;
    if ( (*((_DWORD *)a2 + 539) & 0x100) != 0 )
    {
      v15 = *((_QWORD *)a1 + 22);
      v16 = 0;
      if ( !v15 )
      {
        goto LABEL_12;
      }
      EPALOBJ::EPALOBJ((EPALOBJ *)&v34, v15, v9, v10);
      v20 = v34;
      if ( v34
        && (*((_DWORD *)v34 + 6) & 0x100) != 0
        && !XEPALOBJ::bIsPalDefault((XEPALOBJ *)&v34)
        && *((_QWORD *)v20 + 9) )
      {
        v21 = *(const unsigned int **)(v11 + 112);
        v30 = 0;
        v29 = 0LL;
        if ( (unsigned int)PALMEMOBJ::bCreatePalette(&v29, 1LL, 256LL, v21, 0, 0, 0, 0x400u, 1) )
        {
          v25 = v29;
          v26 = v29;
          v16 = 1;
          *((_DWORD *)v29 + 15) = *(_DWORD *)(v11 + 60);
          vMatchAPal(0LL, v26, v20, &v32, &v31);
          *v12 = v25;
          v29 = 0LL;
          v30 = 1;
        }
        PALMEMOBJ::~PALMEMOBJ((PALMEMOBJ *)&v29, v22, v23, v24);
      }
      EPALOBJ::~EPALOBJ(&v34, v17, v18, v19);
      if ( !v16 )
      {
LABEL_12:
        HmgIncrementShareReferenceCount(*(struct _BASEOBJECT **)(v13 + 3784));
        *v12 = *(struct OBJECT **)(v13 + 3784);
      }
      v4 = v33;
      v27 = (_QWORD *)((char *)a1 + 128);
    }
    else
    {
      HmgIncrementShareReferenceCount((struct _BASEOBJECT *)v11);
      *v12 = (struct OBJECT *)v11;
      v27 = (_QWORD *)((char *)a1 + 128);
    }
  }
  if ( (*((_DWORD *)v4 + 539) & 0x100) != 0 && (*((_DWORD *)a1 + 28) & 0x20000000) != 0 )
  {
    v33 = *v12;
    XEPALOBJ::vUnrefPalette((XEPALOBJ *)&v33, v8, v9, v10);
    *((_DWORD *)a1 + 28) &= ~0x20000000u;
    *v27 = 0LL;
  }
}
