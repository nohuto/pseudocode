/*
 * XREFs of ?Cleanup@DeadzoneJumping@CCursorClip@@AEAAXXZ
 * Callers:
 *     ??1CCursorClip@@AEAA@XZ
 *     ?RefreshRegions@DeadzoneJumping@CCursorClip@@QEAA_NXZ
 * Callees:
 *     Feature_4248467770__private_IsEnabledDeviceUsageNoInline
 *     GreDeleteFastMutex
 */

void __fastcall CCursorClip::DeadzoneJumping::Cleanup(char **this)
{
  char *v1; // rdi
  char *v3; // rcx
  char *v4; // rbx
  char *v5; // rbx

  v1 = *this;
  if ( *this )
  {
    do
    {
      v3 = (char *)*((_QWORD *)v1 + 3);
      if ( v3 )
      {
        do
        {
          v4 = *(char **)v3;
          GreDeleteFastMutex(v3);
          v3 = v4;
        }
        while ( v4 );
      }
      v5 = *(char **)v1;
      GreDeleteFastMutex(v1);
      v1 = v5;
    }
    while ( v5 );
  }
  if ( (unsigned int)Feature_4248467770__private_IsEnabledDeviceUsageNoInline() )
  {
    *this = 0LL;
  }
}
