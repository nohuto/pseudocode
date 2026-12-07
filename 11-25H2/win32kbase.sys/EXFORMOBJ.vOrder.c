/*
 * XREFs of ?vOrder@EXFORMOBJ@@QEBAXAEAU_RECTL@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 */

void __fastcall EXFORMOBJ::vOrder(float **this, struct _RECTL *a2, __int64 a3)
{
  float v5; // xmm1_4
  LONG *p_right; // rax
  LONG left; // ecx
  LONG v8; // edx
  float v9; // xmm1_4
  LONG *p_bottom; // rax
  LONG *p_top; // rbx
  LONG v12; // ecx
  LONG v13; // edx

  if ( ((_BYTE)(*this)[8] & 1) == 0 )
  {
    MicrosoftTelemetryAssertTriggeredNoArgsKM(this, a2, a3);
  }
  v5 = **this;
  p_right = &a2->right;
  if ( v5 < 0.0 )
  {
    left = a2->left;
    v8 = *p_right;
    if ( a2->left < *p_right )
    {
      goto LABEL_9;
    }
    if ( v5 < 0.0 )
    {
      goto LABEL_5;
    }
  }
  left = a2->left;
  v8 = *p_right;
  if ( a2->left > *p_right )
  {
LABEL_9:
    a2->left = v8;
    *p_right = left;
  }
LABEL_5:
  v9 = (*this)[3];
  p_bottom = &a2->bottom;
  p_top = &a2->top;
  if ( v9 >= 0.0 )
  {
    goto LABEL_6;
  }
  v12 = *p_top;
  v13 = *p_bottom;
  if ( *p_top < *p_bottom )
  {
    goto LABEL_15;
  }
  if ( v9 >= 0.0 )
  {
LABEL_6:
    v12 = *p_top;
    v13 = *p_bottom;
    if ( *p_top <= *p_bottom )
    {
      return;
    }
LABEL_15:
    *p_top = v13;
    *p_bottom = v12;
  }
}
