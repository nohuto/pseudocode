/*
 * XREFs of PmFreeTelemetry @ 0x140025AF4
 * Callers:
 *     ?PmNotificationWorkItem@@YAXPEAU_DEVICE_OBJECT@@PEAX@Z @ 0x14000DF40 (-PmNotificationWorkItem@@YAXPEAU_DEVICE_OBJECT@@PEAX@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall PmFreeTelemetry(PVOID *P)
{
  PVOID *v2; // rdi
  __int64 v3; // rsi
  PVOID v4; // rcx
  PVOID v5; // rcx

  v2 = P + 56;
  v3 = 4LL;
  do
  {
    if ( *v2 )
      ExFreePoolWithTag(*v2, 0);
    ++v2;
    --v3;
  }
  while ( v3 );
  v4 = P[54];
  if ( v4 )
    ExFreePoolWithTag(v4, 0);
  v5 = P[53];
  if ( v5 )
    ExFreePoolWithTag(v5, 0);
  ExFreePoolWithTag(P, 0);
}
