/*
 * XREFs of ?SetProperty@?$CCaptureControllerGeneratedT@VCCaptureController@@VCResource@@@@MEAAJUDCOMPOSITION_PROPERTY_ID@@W4DCOMPOSITION_EXPRESSION_TYPE@@PEBX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?OnDefaultSDRBoostChanged@CCaptureController@@IEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetCaptureState@?$CCaptureControllerGeneratedT@VCCaptureController@@VCResource@@@@QEAAJ_N@Z
 *     ?SetIsConstrainedBySize@?$CCaptureControllerGeneratedT@VCCaptureController@@VCResource@@@@QEAAJ_N@Z
 *     ?SetSuspendOnScreenOff@?$CCaptureControllerGeneratedT@VCCaptureController@@VCResource@@@@QEAAJ_N@Z
 */

__int64 __fastcall CCaptureControllerGeneratedT<CCaptureController,CResource>::SetProperty(
        CCaptureController *a1,
        int a2,
        int a3,
        char *a4)
{
  int v4; // edx
  int v5; // edx
  int v6; // edx
  __int64 v8; // rdx
  int IsConstrainedBySize; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = a2 - 1;
  if ( !v4 )
  {
    if ( a3 != 17 )
    {
      v8 = 814LL;
      goto LABEL_21;
    }
    IsConstrainedBySize = CCaptureControllerGeneratedT<CCaptureController,CResource>::SetCaptureState((__int64)a1, *a4);
    if ( IsConstrainedBySize < 0 )
    {
      v8 = 815LL;
      goto LABEL_22;
    }
    return 0LL;
  }
  v5 = v4 - 3;
  if ( !v5 )
  {
    if ( a3 != 17 )
    {
      v8 = 819LL;
      goto LABEL_21;
    }
    IsConstrainedBySize = CCaptureControllerGeneratedT<CCaptureController,CResource>::SetIsConstrainedBySize(
                            (__int64)a1,
                            *a4);
    if ( IsConstrainedBySize < 0 )
    {
      v8 = 820LL;
      goto LABEL_22;
    }
    return 0LL;
  }
  v6 = v5 - 1;
  if ( !v6 )
  {
    if ( a3 != 18 )
    {
      v8 = 824LL;
      goto LABEL_21;
    }
    if ( *(float *)a4 != *((float *)a1 + 22) )
    {
      *((_DWORD *)a1 + 22) = *(_DWORD *)a4;
      CCaptureController::OnDefaultSDRBoostChanged(a1);
    }
    return 0LL;
  }
  if ( v6 != 4 )
  {
    return 2147942487LL;
  }
  if ( a3 != 17 )
  {
    v8 = 829LL;
LABEL_21:
    IsConstrainedBySize = -2147024809;
    goto LABEL_22;
  }
  IsConstrainedBySize = CCaptureControllerGeneratedT<CCaptureController,CResource>::SetSuspendOnScreenOff(
                          (__int64)a1,
                          *a4);
  if ( IsConstrainedBySize >= 0 )
  {
    return 0LL;
  }
  v8 = 830LL;
LABEL_22:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v8,
    (__int64)"OnecoreUAP\\private\\Windows\\inc\\private\\compgen\\engine_resource_templates.h",
    (const char *)(unsigned int)IsConstrainedBySize);
  return (unsigned int)IsConstrainedBySize;
}
