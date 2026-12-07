/*
 * XREFs of ?SetProperty@CMatrixTransform3D@@UEAAJIW4DCOMPOSITION_EXPRESSION_TYPE@@PEBX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?NotifyOnChanged@CResource@@UEAAXW4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 */

__int64 __fastcall CMatrixTransform3D::SetProperty(CResource *a1, int a2, int a3, float *a4)
{
  float v4; // xmm1_4
  unsigned int v5; // edx
  float *v6; // rbx
  unsigned int v7; // ebx

  if ( a3 == 18
    && (v4 = *a4, v5 = a2 - 1, v5 <= 0xF)
    && (v6 = (float *)((char *)a1 + 16 * ((unsigned __int64)v5 >> 2) + 4 * (v5 & 3) + 160)) != 0LL )
  {
    if ( *v6 != v4 )
    {
      *v6 = v4;
      CResource::NotifyOnChanged(a1, 0, 0LL);
    }
    return v6 == 0LL ? 0x80070057 : 0;
  }
  else
  {
    v7 = -2147024809;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x80070057, 0x44u, 0LL);
  }
  return v7;
}
