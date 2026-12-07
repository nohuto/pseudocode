/*
 * XREFs of ?GetProperty@CCompositionSpotLight@@UEAAJIPEAVCExpressionValue@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ModuleFailFastForHRESULT
 */

__int64 __fastcall CCompositionSpotLight::GetProperty(CCompositionSpotLight *this, int a2, struct CExpressionValue *a3)
{
  unsigned int v3; // ebx
  void **i; // rax
  void *v7; // rcx
  __int64 v8; // rdx
  int v9; // ecx
  int v10; // ecx
  int v11; // ecx
  int v12; // ecx
  int v13; // ecx
  float v14; // xmm0_4
  int v15; // ecx
  float v16; // xmm0_4
  int v17; // ecx
  int v18; // ecx
  void *retaddr; // [rsp+38h] [rbp+0h]

  v3 = 0;
  if ( a2 == 9 )
  {
    v16 = *((float *)this + 95);
LABEL_25:
    v14 = v16 * 57.295776;
    goto LABEL_20;
  }
  if ( a2 == 14 )
  {
    v16 = *((float *)this + 96);
    goto LABEL_25;
  }
  for ( i = (void **)&CCompositionSpotLight::k_rgAnimDef; ; ++i )
  {
    if ( i == &KeyframeValue::`vftable' )
    {
      goto LABEL_5;
    }
    v7 = *i;
    if ( a2 == *(_DWORD *)*i )
    {
      break;
    }
  }
  if ( v7 )
  {
    v8 = *((_QWORD *)v7 + 1);
    v9 = *((_DWORD *)v7 + 1);
    if ( v9 > 69 )
    {
      v13 = v9 - 70;
      if ( v13 )
      {
        v17 = v13 - 1;
        if ( v17 )
        {
          v18 = v17 - 33;
          if ( !v18 )
          {
            *((_DWORD *)a3 + 18) = 104;
            *(_OWORD *)a3 = *(_OWORD *)((char *)this + v8);
            *((_QWORD *)a3 + 2) = *(_QWORD *)((char *)this + v8 + 16);
            return v3;
          }
          if ( v18 == 161 )
          {
            *((_DWORD *)a3 + 18) = 265;
            *(_OWORD *)a3 = *(_OWORD *)((char *)this + v8);
            *((_OWORD *)a3 + 1) = *(_OWORD *)((char *)this + v8 + 16);
            *((_OWORD *)a3 + 2) = *(_OWORD *)((char *)this + v8 + 32);
            *((_OWORD *)a3 + 3) = *(_OWORD *)((char *)this + v8 + 48);
            return v3;
          }
          goto LABEL_34;
        }
        *((_DWORD *)a3 + 18) = 71;
      }
      else
      {
        *((_DWORD *)a3 + 18) = 70;
      }
    }
    else
    {
      if ( v9 != 69 )
      {
        v10 = v9 - 17;
        if ( !v10 )
        {
          *(_BYTE *)a3 = *((_BYTE *)this + v8);
          *((_DWORD *)a3 + 18) = 17;
          return v3;
        }
        v11 = v10 - 1;
        if ( v11 )
        {
          v12 = v11 - 17;
          if ( !v12 )
          {
            *((_DWORD *)a3 + 18) = 35;
            *(_QWORD *)a3 = *(_QWORD *)((char *)this + v8);
            return v3;
          }
          v15 = v12 - 7;
          if ( !v15 )
          {
            *((_DWORD *)a3 + 18) = 42;
            *(_DWORD *)a3 = *(_DWORD *)((char *)this + v8);
            return v3;
          }
          if ( v15 == 10 )
          {
            *((_DWORD *)a3 + 18) = 52;
            *(_QWORD *)a3 = *(_QWORD *)((char *)this + v8);
            *((_DWORD *)a3 + 2) = *(_DWORD *)((char *)this + v8 + 8);
            return v3;
          }
LABEL_34:
          ModuleFailFastForHRESULT(0x80070057, retaddr);
        }
        v14 = *(float *)((char *)this + v8);
LABEL_20:
        *(float *)a3 = v14;
        *((_DWORD *)a3 + 18) = 18;
        return v3;
      }
      *((_DWORD *)a3 + 18) = 69;
    }
    *(_OWORD *)a3 = *(_OWORD *)((char *)this + v8);
    return v3;
  }
LABEL_5:
  v3 = -2147024809;
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x80070057, 0x9Du, 0LL);
  return v3;
}
