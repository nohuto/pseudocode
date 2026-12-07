/*
 * XREFs of HalpHvQueryAssociatedProcessors
 * Callers:
 *     HalpHvInitMcaPcrContext
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

__int64 HalpHvQueryAssociatedProcessors()
{
  if ( qword_140FC2010 )
  {
    return guard_dispatch_icall_no_overrides(4294967294LL);
  }
  else
  {
    return 3221225473LL;
  }
}
